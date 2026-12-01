#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKHPCLGDBMP;
namespace MoleMole { class UserLocalDataItem; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__1_OFFSET UNITYSDK_OFFSET(0x1C32C2F0)
#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__2_OFFSET UNITYSDK_OFFSET(0x1C32C4A0)
#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__5_OFFSET UNITYSDK_OFFSET(0x1C32C850)
#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1C32C2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMechBooPrepPageController___c__DisplayClass15_1_TypeDefinitionIndex = 49133;

	template <typename T>
	class UIMechBooPrepPageController___c__DisplayClass15_1 : public ::System::Object
	{
	public:
		::MoleMole::UserLocalDataItem* localData; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Action_1<::LKHPCLGDBMP*>* __9__5; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CTOR_OFFSET))(this);
		}

		::System::Void _ClickScriptAction_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__1_OFFSET))(this);
		}

		::System::Void _ClickScriptAction_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__2_OFFSET))(this);
		}

		::System::Void _ClickScriptAction_b__5(::LKHPCLGDBMP* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::LKHPCLGDBMP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_1__CLICKSCRIPTACTION_B__5_OFFSET))(this, rsp);
		}
	};
}
