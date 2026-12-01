#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET UNITYSDK_OFFSET(0x170B0310)
#define MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__DOPOWERACTION_B__0_OFFSET UNITYSDK_OFFSET(0x170B0320)
#define MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__DOPOWERACTION_B__1_OFFSET UNITYSDK_OFFSET(0x170B0330)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralItemUsePopWindowController___c__DisplayClass23_0_TypeDefinitionIndex = 59315;

	class UIGeneralItemUsePopWindowController___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::System::Action* onSuccess; // 0x10
		::System::Int32 energyID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoPowerAction_b__0(::CAJPOMFEFDH* e)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__DOPOWERACTION_B__0_OFFSET))(this, e);
		}

		::System::Void _DoPowerAction_b__1(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMUSEPOPWINDOWCONTROLLER___C__DISPLAYCLASS23_0__DOPOWERACTION_B__1_OFFSET))(this, msg);
		}
	};
}
