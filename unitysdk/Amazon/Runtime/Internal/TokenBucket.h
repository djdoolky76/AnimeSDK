#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CALCULATETIMEWINDOW_OFFSET UNITYSDK_OFFSET(0xD6142F0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CALCULATEWAIT_OFFSET UNITYSDK_OFFSET(0xD614750)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CUBICSUCCESS_OFFSET UNITYSDK_OFFSET(0xD6145B0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CUBICTHROTTLE_OFFSET UNITYSDK_OFFSET(0xD6142A0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GETTIMEINSECONDS_OFFSET UNITYSDK_OFFSET(0xD6144C0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD614400)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_CURRENTCAPACITY_OFFSET UNITYSDK_OFFSET(0xD614AC0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD614AF0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_FILLRATE_OFFSET UNITYSDK_OFFSET(0xD6143D0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTMAXRATE_OFFSET UNITYSDK_OFFSET(0xD6142C0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTHROTTLETIME_OFFSET UNITYSDK_OFFSET(0xD614570)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD614540)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTXRATEBUCKET_OFFSET UNITYSDK_OFFSET(0xD614580)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_MAXCAPACITY_OFFSET UNITYSDK_OFFSET(0xD614AD0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_MEASUREDTXRATE_OFFSET UNITYSDK_OFFSET(0xD614AE0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_REQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD614280)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_TIMEWINDOW_OFFSET UNITYSDK_OFFSET(0xD614550)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_OBTAINCAPACITY_OFFSET UNITYSDK_OFFSET(0xD6148E0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SETUPACQUIRETOKEN_OFFSET UNITYSDK_OFFSET(0xD614770)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_CURRENTCAPACITY_OFFSET UNITYSDK_OFFSET(0xD6145A0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD6142E0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_FILLRATE_OFFSET UNITYSDK_OFFSET(0xD6143F0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTMAXRATE_OFFSET UNITYSDK_OFFSET(0xD614030)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTHROTTLETIME_OFFSET UNITYSDK_OFFSET(0xD614AB0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD614290)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTXRATEBUCKET_OFFSET UNITYSDK_OFFSET(0xD614560)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_MAXCAPACITY_OFFSET UNITYSDK_OFFSET(0xD6142B0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_MEASUREDTXRATE_OFFSET UNITYSDK_OFFSET(0xD614590)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_REQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD6142D0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_TIMEWINDOW_OFFSET UNITYSDK_OFFSET(0xD6143E0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TOKENBUCKETREFILL_OFFSET UNITYSDK_OFFSET(0xD614120)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TOKENBUCKETUPDATERATE_OFFSET UNITYSDK_OFFSET(0xD6141B0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TRYACQUIRETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5E3020)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TRYACQUIRETOKEN_OFFSET UNITYSDK_OFFSET(0xD5E1A60)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_UPDATECLIENTSENDINGRATE_OFFSET UNITYSDK_OFFSET(0xD5E0B60)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_UPDATEMEASUREDRATE_OFFSET UNITYSDK_OFFSET(0xD613F50)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_WAITFORTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD614690)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_WAITFORTOKEN_OFFSET UNITYSDK_OFFSET(0xD613FE0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6148B0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E15B0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CTOR_OFFSET UNITYSDK_OFFSET(0xD614040)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int TokenBucket_TypeDefinitionIndex = 41390;

	class TokenBucket : public ::System::Object
	{
	public:
		static ::System::DateTime* StaticGet__epoch()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(TokenBucket_TypeDefinitionIndex)->GetStaticField(0x1F8, 1);
		}
		// static const ::System::Int32 MaxAttempts = 0xF; // 0x0
		::System::Object* _bucketLock; // 0x10
		::System::Double _LastThrottleTime_k__BackingField; // 0x18
		::System::Double _LastMaxRate_k__BackingField; // 0x20
		::System::Double _beta; // 0x28
		::System::Int64 _RequestCount_k__BackingField; // 0x30
		::System::Double _LastTxRateBucket_k__BackingField; // 0x38
		::System::Double _CurrentCapacity_k__BackingField; // 0x40
		::System::Double _TimeWindow_k__BackingField; // 0x48
		::System::Nullable_1<::System::Double> _FillRate_k__BackingField; // 0x50
		::System::Byte _padding0[0x8];
		::System::Double _MeasuredTxRate_k__BackingField; // 0x60
		::System::Nullable_1<::System::Double> _LastTimestamp_k__BackingField; // 0x68
		::System::Byte _padding1[0x8];
		::System::Nullable_1<::System::Double> _MaxCapacity_k__BackingField; // 0x78
		::System::Byte _padding2[0x8];
		::System::Double _smooth; // 0x88
		::System::Double _scaleConstant; // 0x90
		::System::Boolean _Enabled_k__BackingField; // 0x98
		::System::Byte _padding3[0x7];
		::System::Double _minCapacity; // 0xA0
		::System::Double _minFillRate; // 0xA8

		::System::Void _ctor(::System::Double AB74B5ED6E9CB521, ::System::Double F27C3A5E33D8294A, ::System::Double BE7A444CBF8B0511, ::System::Double FEB654C40F1821BE, ::System::Double E3A171162A94CC25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CTOR_OFFSET))(this, AB74B5ED6E9CB521, F27C3A5E33D8294A, BE7A444CBF8B0511, FEB654C40F1821BE, E3A171162A94CC25);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__CTOR_1_OFFSET))(this);
		}

		::System::Void UpdateMeasuredRate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_UPDATEMEASUREDRATE_OFFSET))(this);
		}

		::System::Void WaitForToken(::System::Int32 F9ECB18276E254E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_WAITFORTOKEN_OFFSET))(this, F9ECB18276E254E1);
		}

		::System::Void set_LastMaxRate(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTMAXRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void TokenBucketRefill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TOKENBUCKETREFILL_OFFSET))(this);
		}

		::System::Void TokenBucketUpdateRate(::System::Double A368C1F1AAFE11B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TOKENBUCKETUPDATERATE_OFFSET))(this, A368C1F1AAFE11B2);
		}

		::System::Int64 get_RequestCount()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_REQUESTCOUNT_OFFSET))(this);
		}

		::System::Void set_LastTimestamp(::System::Nullable_1<::System::Double> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Double>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double CUBICThrottle(::System::Double F08B368B27E9E598)
		{
			return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CUBICTHROTTLE_OFFSET))(this, F08B368B27E9E598);
		}

		::System::Void set_MaxCapacity(::System::Nullable_1<::System::Double> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Double>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_MAXCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_LastMaxRate()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTMAXRATE_OFFSET))(this);
		}

		::System::Void set_RequestCount(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_REQUESTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* TryAcquireTokenAsync(::System::Double FD8F9022F77992C4, ::System::Boolean E03C7CEC2FC74C47, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::Double, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TRYACQUIRETOKENASYNC_OFFSET))(this, FD8F9022F77992C4, E03C7CEC2FC74C47, F1DBA2B15F6F3AC5);
		}

		::System::Void CalculateTimeWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CALCULATETIMEWINDOW_OFFSET))(this);
		}

		::System::Nullable_1<::System::Double> get_FillRate()
		{
			return ((::System::Nullable_1<::System::Double>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_FILLRATE_OFFSET))(this);
		}

		::System::Void set_TimeWindow(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_TIMEWINDOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FillRate(::System::Nullable_1<::System::Double> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Double>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_FILLRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double GetTimestamp()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GETTIMESTAMP_OFFSET))(this);
		}

		::System::Nullable_1<::System::Double> get_LastTimestamp()
		{
			return ((::System::Nullable_1<::System::Double>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTIMESTAMP_OFFSET))(this);
		}

		::System::Double get_TimeWindow()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_TIMEWINDOW_OFFSET))(this);
		}

		::System::Void set_LastTxRateBucket(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTXRATEBUCKET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateClientSendingRate(::System::Boolean E0C382775058DF83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_UPDATECLIENTSENDINGRATE_OFFSET))(this, E0C382775058DF83);
		}

		::System::Double get_LastThrottleTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTHROTTLETIME_OFFSET))(this);
		}

		::System::Double get_LastTxRateBucket()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_LASTTXRATEBUCKET_OFFSET))(this);
		}

		::System::Void set_MeasuredTxRate(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_MEASUREDTXRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentCapacity(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_CURRENTCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double CUBICSuccess(::System::Double FB014065E55472C3)
		{
			return ((::System::Double(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CUBICSUCCESS_OFFSET))(this, FB014065E55472C3);
		}

		::System::Threading::Tasks::Task* WaitForTokenAsync(::System::Int32 F9ECB18276E254E1, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_WAITFORTOKENASYNC_OFFSET))(this, F9ECB18276E254E1, F1DBA2B15F6F3AC5);
		}

		static ::System::Double GetTimeInSeconds()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GETTIMEINSECONDS_OFFSET))();
		}

		::System::Int32 CalculateWait(::System::Double FD8F9022F77992C4, ::System::Double E460298CFC9AB126, ::System::Double F99CA2BBAFD9C51F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_CALCULATEWAIT_OFFSET))(this, FD8F9022F77992C4, E460298CFC9AB126, F99CA2BBAFD9C51F);
		}

		::System::Nullable_1<::System::Boolean> SetupAcquireToken(::System::Double FD8F9022F77992C4)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SETUPACQUIRETOKEN_OFFSET))(this, FD8F9022F77992C4);
		}

		::System::Int32 ObtainCapacity(::System::Double FD8F9022F77992C4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_OBTAINCAPACITY_OFFSET))(this, FD8F9022F77992C4);
		}

		::System::Void set_LastThrottleTime(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_SET_LASTTHROTTLETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_CurrentCapacity()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_CURRENTCAPACITY_OFFSET))(this);
		}

		::System::Nullable_1<::System::Double> get_MaxCapacity()
		{
			return ((::System::Nullable_1<::System::Double>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_MAXCAPACITY_OFFSET))(this);
		}

		::System::Boolean TryAcquireToken(::System::Double FD8F9022F77992C4, ::System::Boolean E03C7CEC2FC74C47)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_TRYACQUIRETOKEN_OFFSET))(this, FD8F9022F77992C4, E03C7CEC2FC74C47);
		}

		::System::Double get_MeasuredTxRate()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_MEASUREDTXRATE_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET_GET_ENABLED_OFFSET))(this);
		}
	};
}
