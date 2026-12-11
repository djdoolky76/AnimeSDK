#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Random; }

#define AMAZON_UTIL_JITTEREDDELAY_GETRETRYDELAY_OFFSET UNITYSDK_OFFSET(0xD5471C0)
#define AMAZON_UTIL_JITTEREDDELAY_NEXT_OFFSET UNITYSDK_OFFSET(0xD547110)
#define AMAZON_UTIL_JITTEREDDELAY_RESET_OFFSET UNITYSDK_OFFSET(0xD547100)
#define AMAZON_UTIL_JITTEREDDELAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5472C0)
#define AMAZON_UTIL_JITTEREDDELAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD547260)

namespace Amazon::Util
{
	inline static constexpr unsigned int JitteredDelay_TypeDefinitionIndex = 40800;

	class JitteredDelay : public ::System::Object
	{
	public:
		::System::Random* _rand; // 0x10
		::System::Int32 _count; // 0x18
		::System::Byte _padding0[0x4];
		::System::TimeSpan _variance; // 0x20
		::System::TimeSpan _baseIncrement; // 0x28
		::System::TimeSpan _maxDelay; // 0x30

		::System::Void _ctor(::System::TimeSpan E41359473C675613, ::System::TimeSpan BD1A833944CCC14A)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_JITTEREDDELAY__CTOR_OFFSET))(this, E41359473C675613, BD1A833944CCC14A);
		}

		::System::Void _ctor_1(::System::TimeSpan E41359473C675613, ::System::TimeSpan BD1A833944CCC14A, ::System::TimeSpan A9C6BFC59C297F71)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan, ::System::TimeSpan, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_JITTEREDDELAY__CTOR_1_OFFSET))(this, E41359473C675613, BD1A833944CCC14A, A9C6BFC59C297F71);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_JITTEREDDELAY_RESET_OFFSET))(this);
		}

		::System::TimeSpan Next()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_JITTEREDDELAY_NEXT_OFFSET))(this);
		}

		::System::TimeSpan GetRetryDelay(::System::Int32 BE0395E377CC5965)
		{
			return ((::System::TimeSpan(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_JITTEREDDELAY_GETRETRYDELAY_OFFSET))(this, BE0395E377CC5965);
		}
	};
}
