#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ELAPSEDTICKS_OFFSET UNITYSDK_OFFSET(0xD5D0650)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0xD574C00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD5D0670)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD5D0680)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_STOP_OFFSET UNITYSDK_OFFSET(0xD5D0690)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5D06A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TIMING__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D0640)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int Timing_TypeDefinitionIndex = 41207;

	class Timing : public ::System::Object
	{
	public:
		::System::Int64 endTime; // 0x10
		::System::Int64 startTime; // 0x18
		::System::Boolean _IsFinished_k__BackingField; // 0x20

		::System::Void _ctor(::System::Int64 BB0113F08CD152D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING__CTOR_OFFSET))(this, BB0113F08CD152D0);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_ElapsedTicks()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ELAPSEDTICKS_OFFSET))(this);
		}

		::System::TimeSpan get_ElapsedTime()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ELAPSEDTIME_OFFSET))(this);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_SET_ISFINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Stop(::System::Int64 BB0113F08CD152D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TIMING_STOP_OFFSET))(this, BB0113F08CD152D0);
		}
	};
}
