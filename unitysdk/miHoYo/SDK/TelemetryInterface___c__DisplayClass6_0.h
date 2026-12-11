#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x84E51B0)
#define MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__DESTORY_B__0_OFFSET UNITYSDK_OFFSET(0x84E5490)
#define MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__DESTORY_B__1_OFFSET UNITYSDK_OFFSET(0x84E56F0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TelemetryInterface___c__DisplayClass6_0_TypeDefinitionIndex = 46786;

	class TelemetryInterface___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _Destory_b__0(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__DESTORY_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void _Destory_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TELEMETRYINTERFACE___C__DISPLAYCLASS6_0__DESTORY_B__1_OFFSET))(this);
		}
	};
}
