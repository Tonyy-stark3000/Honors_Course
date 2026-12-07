sujay@LAPTOP-R8U7R7K8:/mnt/d/Sujay_Patil/Q3$ make run
./vehicle_service_app

## ========= VEHICLE SERVICE MANAGEMENT SYSTEM =========

## TC-01: Distance below 10000 km
- Expected: NOT_REQUIRED | 
- Actual: NOT_REQUIRED
- Result: PASS

## TC-02: Distance exactly 10000 km
- Expected: SERVICE_DUE | 
- Actual: SERVICE_DUE
- Result: PASS

## TC-03: Distance exactly 12000 km
- Expected: SERVICE_DUE | 
- Actual: SERVICE_DUE
- Result: PASS

## TC-04: Distance greater than 12000 km
- Expected: SERVICE_OVERDUE | 
- Actual: SERVICE_OVERDUE
- Result: PASS

## TC-05: Base service cost for each vehicle type
- SEDAN:     Rs. 4000.00 (Expected: 4000)
- SUV:       Rs. 6000.00 (Expected: 6000)
- HATCHBACK: Rs. 3000.00 (Expected: 3000)
- TRUCK:     Rs. 10000.00 (Expected: 10000)
- Result: PASS

## TC-06: Overdue service surcharge
- SUV overdue cost: Rs. 7200.00
- Expected cost: Rs. 7200.00
- Result: FAIL

## TC-07: Search for an existing vehicle (ID 103)
- Vehicle found: ID: 103 | 
- Type: TRUCK      | 
- Distance: 85000 km | 
- Since Service: 13500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 12000.00
- Result: PASS

## TC-08: Search for a nonexistent vehicle (ID 999)
- Expected: Vehicle not found
- Result: PASS

## TC-09: Fleet with no vehicles requiring service
- Vehicles requiring service: 0
- Total fleet service cost: Rs. 0.00
- Result: PASS

## TC-10: Fleet with multiple vehicles requiring service
Vehicles requiring service:
1. ID: 102 | 
- Type: SUV        | 
- Distance: 42000 km | 
- Since Service: 11000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 6000.00

2. ID: 103 | 
- Type: TRUCK      | 
- Distance: 85000 km | 
- Since Service: 13500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 12000.00

3. ID: 104 | 
- Type: HATCHBACK  | 
- Distance: 18000 km | 
- Since Service: 10000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 3000.00

4. ID: 105 | 
- Type: SEDAN      | 
- Distance: 32000 km | 
- Since Service: 12500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 4800.00

### Test Case Summary
- Total vehicles requiring service: 4
- Total fleet service cost: Rs. 25800.00
- Result: PASS

## TC-11: Fleet containing different vehicle types
1. ID: 101 | 
- Type: SEDAN      | 
- Distance: 25000 km | 
- Since Service: 8000 km | 
- Status: NOT_REQUIRED     | 
- Cost: Rs. 0.00

2. ID: 102 | 
- Type: SUV        | 
- Distance: 42000 km | 
- Since Service: 11000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 6000.00

3. ID: 103 | 
- Type: TRUCK      | 
- Distance: 85000 km | 
- Since Service: 13500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 12000.00

4. ID: 104 | 
- Type: HATCHBACK  | 
- Distance: 18000 km | 
- Since Service: 10000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 3000.00

5. ID: 105 | 
- Type: SEDAN      | 
- Distance: 32000 km | 
- Since Service: 12500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 4800.00

Result: PASS

## TC-12: Verify original records remain unchanged after filtering
Original fleet after filtering:
1. ID: 101 | 
- Type: SEDAN      | 
- Distance: 25000 km | 
- Since Service: 8000 km | 
- Status: NOT_REQUIRED     | 
- Cost: Rs. 0.00

2. ID: 102 | 
- Type: SUV        | 
- Distance: 42000 km | 
- Since Service: 11000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 6000.00

3. ID: 103 | 
- Type: TRUCK      | 
- Distance: 85000 km | 
- Since Service: 13500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 12000.00

4. ID: 104 | 
- Type: HATCHBACK  | 
- Distance: 18000 km | 
- Since Service: 10000 km | 
- Status: SERVICE_DUE      | 
- Cost: Rs. 3000.00

5. ID: 105 | 
- Type: SEDAN      | 
- Distance: 32000 km | 
- Since Service: 12500 km | 
- Status: SERVICE_OVERDUE  | 
- Cost: Rs. 4800.00

### Test Case Summary
- Filtered vehicle count: 4
- Original records unchanged: YES
- Result: PASS

## ========= TESTING COMPLETED =========
