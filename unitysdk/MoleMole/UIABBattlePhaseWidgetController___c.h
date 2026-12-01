#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class FBPGIAHGCGB;
class FGEEBGKAHFD;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D2E98C0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CREATEACTIVATEEFFECTFORCAMP_B__37_0_OFFSET UNITYSDK_OFFSET(0x1D2E99F0)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2E9900)
#define MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__ONCAMPCHANGE_B__36_0_OFFSET UNITYSDK_OFFSET(0x1D2E9910)

namespace MoleMole
{
	inline static constexpr unsigned int UIABBattlePhaseWidgetController___c_TypeDefinitionIndex = 86322;

	class UIABBattlePhaseWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::FBPGIAHGCGB*, ::System::Int32>** StaticGet___9__37_0()
		{
			return (::System::Func_2<::FBPGIAHGCGB*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIABBattlePhaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBC0);
		}
		static ::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::FGEEBGKAHFD*>** StaticGet___9__36_0()
		{
			return (::System::Func_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::FGEEBGKAHFD*>**)Il2CppClass::FromTypeDefinitionIndex(UIABBattlePhaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBC8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIABBattlePhaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BBD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::FGEEBGKAHFD* _OnCampChange_b__36_0(::System::ValueTuple_2<::System::Int32, ::System::Int32> pair)
		{
			return ((::FGEEBGKAHFD*(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__ONCAMPCHANGE_B__36_0_OFFSET))(this, pair);
		}

		::System::Int32 _CreateActivateEffectForCamp_b__37_0(::FBPGIAHGCGB* cfg)
		{
			return ((::System::Int32(*)(::PVOID, ::FBPGIAHGCGB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABBATTLEPHASEWIDGETCONTROLLER___C__CREATEACTIVATEEFFECTFORCAMP_B__37_0_OFFSET))(this, cfg);
		}
	};
}
