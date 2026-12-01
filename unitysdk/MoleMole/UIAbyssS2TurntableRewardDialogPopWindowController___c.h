#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEHDEMINBBM;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C49AFE0)
#define MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C49B020)
#define MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_0_OFFSET UNITYSDK_OFFSET(0x1C49B030)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2TurntableRewardDialogPopWindowController___c_TypeDefinitionIndex = 87988;

	class UIAbyssS2TurntableRewardDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::CEHDEMINBBM*>** StaticGet___9__6_0()
		{
			return (::System::Comparison_1<::CEHDEMINBBM*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2TurntableRewardDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49A10);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2TurntableRewardDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x49A18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIOpen_b__6_0(::CEHDEMINBBM* a, ::CEHDEMINBBM* b)
		{
			return ((::System::Int32(*)(::PVOID, ::CEHDEMINBBM*, ::CEHDEMINBBM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2TURNTABLEREWARDDIALOGPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_0_OFFSET))(this, a, b);
		}
	};
}
