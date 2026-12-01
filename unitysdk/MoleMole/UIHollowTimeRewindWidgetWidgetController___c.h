#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFKEEOEPAHL.h"
#include "unitysdk/System/Object.h"

class PJLHMJHMONI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C0ADEE0)
#define MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CLEARSEGMENTFORSWITCH_B__10_0_OFFSET UNITYSDK_OFFSET(0x1C0ADF30)
#define MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0ADF20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowTimeRewindWidgetWidgetController___c_TypeDefinitionIndex = 94842;

	class UIHollowTimeRewindWidgetWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::PJLHMJHMONI*, ::NFKEEOEPAHL>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::PJLHMJHMONI*, ::NFKEEOEPAHL>**)Il2CppClass::FromTypeDefinitionIndex(UIHollowTimeRewindWidgetWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49B90);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHollowTimeRewindWidgetWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49B98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::NFKEEOEPAHL _ClearSegmentForSwitch_b__10_0(::PJLHMJHMONI* notify)
		{
			return ((::NFKEEOEPAHL(*)(::PVOID, ::PJLHMJHMONI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIMEREWINDWIDGETWIDGETCONTROLLER___C__CLEARSEGMENTFORSWITCH_B__10_0_OFFSET))(this, notify);
		}
	};
}
