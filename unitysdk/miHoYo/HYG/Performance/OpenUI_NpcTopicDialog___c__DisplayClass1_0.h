#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class OpenUI_NpcTopicDialog; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB06D810)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xB06DA00)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xB06D9B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcTopicDialog___c__DisplayClass1_0_TypeDefinitionIndex = 6049;

	class OpenUI_NpcTopicDialog___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::miHoYo::HYG::Performance::OpenUI_NpcTopicDialog* __4__this; // 0x18
		::System::Action_1<::System::Int32>* callback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__INVOKE_B__2_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCTOPICDIALOG___C__DISPLAYCLASS1_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
