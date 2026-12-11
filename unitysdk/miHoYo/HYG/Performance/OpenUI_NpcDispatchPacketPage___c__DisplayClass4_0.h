#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenUI_NpcDispatchPacketPage; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCB230)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xCBCB240)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcDispatchPacketPage___c__DisplayClass4_0_TypeDefinitionIndex = 15585;

	class OpenUI_NpcDispatchPacketPage___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::OpenUI_NpcDispatchPacketPage* __4__this; // 0x18
		::System::Boolean isPageClosed; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCDISPATCHPACKETPAGE___C__DISPLAYCLASS4_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
