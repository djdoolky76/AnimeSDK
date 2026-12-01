#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEGDGPEEADL;
namespace MoleMole { class UIRidusGotBooSelectLevelPageController; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A05BD80)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__GETDEFAULTLEVELID_B__0_OFFSET UNITYSDK_OFFSET(0x1A05BD90)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__GETDEFAULTLEVELID_B__2_OFFSET UNITYSDK_OFFSET(0x1A05BDC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooSelectLevelPageController___c__DisplayClass39_0_TypeDefinitionIndex = 57149;

	class UIRidusGotBooSelectLevelPageController___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::MoleMole::UIRidusGotBooSelectLevelPageController* __4__this; // 0x10
		::System::Predicate_1<::PEGDGPEEADL*>* __9__2; // 0x18
		::System::Int32 questID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetDefaultLevelID_b__0(::PEGDGPEEADL* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::PEGDGPEEADL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__GETDEFAULTLEVELID_B__0_OFFSET))(this, x);
		}

		::System::Boolean _GetDefaultLevelID_b__2(::PEGDGPEEADL* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::PEGDGPEEADL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS39_0__GETDEFAULTLEVELID_B__2_OFFSET))(this, x);
		}
	};
}
