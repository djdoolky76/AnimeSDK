#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Diagnostics { class Stopwatch; }

#define ANIMANCER_SIMPLETIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x61D40B0)
#define ANIMANCER_SIMPLETIMER_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x61D3FD0)
#define ANIMANCER_SIMPLETIMER_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0x61D4480)
#define ANIMANCER_SIMPLETIMER_START_1_OFFSET UNITYSDK_OFFSET(0x61D45F0)
#define ANIMANCER_SIMPLETIMER_START_OFFSET UNITYSDK_OFFSET(0x61D44A0)
#define ANIMANCER_SIMPLETIMER_STOP_OFFSET UNITYSDK_OFFSET(0x61D42E0)
#define ANIMANCER_SIMPLETIMER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61D4120)
#define ANIMANCER_SIMPLETIMER__CCTOR_OFFSET UNITYSDK_OFFSET(0x61D4780)
#define ANIMANCER_SIMPLETIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x61D45E0)

namespace Animancer
{
	inline static constexpr unsigned int SimpleTimer_TypeDefinitionIndex = 58144;

	struct alignas(8) SimpleTimer
	{
		static ::System::Diagnostics::Stopwatch** StaticGet_Stopwatch()
		{
			return (::System::Diagnostics::Stopwatch**)Il2CppClass::FromTypeDefinitionIndex(SimpleTimer_TypeDefinitionIndex)->GetStaticField(0x4448, 2);
		}
		// static const ::System::String* Format; // 0x0
		::System::String* name; // 0x10
		::System::Double startTime; // 0x18
		::System::Double total; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER__CCTOR_OFFSET))();
		}

		static ::System::Double get_CurrentTime()
		{
			return ((::System::Double(*)())((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_GET_CURRENTTIME_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Stop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_STOP_OFFSET))(this);
		}

		::System::Boolean get_IsStarted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_GET_ISSTARTED_OFFSET))(this);
		}

		/*
		static ::Animancer::SimpleTimer Start(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Animancer::SimpleTimer(*)(::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_START_OFFSET))(E72BDBB74FF9E4A2);
		}
		*/

		::System::Boolean Start_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_START_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SIMPLETIMER_TOSTRING_OFFSET))(this);
		}
	};
}
