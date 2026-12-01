#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALEPIGLPKFK.h"
#include "unitysdk/System/Object.h"

class OEOGEMCJFMC;
namespace MoleMole { class UIGachaBtnWidgetController; }
namespace MoleMole { class UIGachaPageController; }

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS29_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1940C5D0)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS29_0__REFRESHGACHATABS_G__CREATETABBTN_0_OFFSET UNITYSDK_OFFSET(0x1940C5E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass29_0_TypeDefinitionIndex = 48919;

	class UIGachaPageController___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGachaBtnWidgetController* selectedTab; // 0x10
		::MoleMole::UIGachaPageController* __4__this; // 0x18
		::OEOGEMCJFMC* selectedGacha; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS29_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshGachaTabs_g__CreateTabBtn_0(::System::Int32 tabIdx, ::ALEPIGLPKFK gachaType, ::Il2CppArray<::OEOGEMCJFMC*>* gachas)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ALEPIGLPKFK, ::Il2CppArray<::OEOGEMCJFMC*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS29_0__REFRESHGACHATABS_G__CREATETABBTN_0_OFFSET))(this, tabIdx, gachaType, gachas);
		}
	};
}
