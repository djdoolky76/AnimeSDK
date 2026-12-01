#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class ActivityDemoTrialContext; }

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS93_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C078900)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS93_0__ONAVATARSCROLLVIEWCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x1C0799D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass93_0_TypeDefinitionIndex = 48935;

	class UIGachaPageController___c__DisplayClass93_0 : public ::System::Object
	{
	public:
		::MoleMole::ActivityDemoTrialContext* context; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS93_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnAvatarScrollViewClick_b__0(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS93_0__ONAVATARSCROLLVIEWCLICK_B__0_OFFSET))(this, msg);
		}
	};
}
