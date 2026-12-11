#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/ComputedTransitionProperty.h"
#include "unitysdk/UnityEngine/UIElements/EasingMode.h"
#include "unitysdk/UnityEngine/UIElements/ComputedStyle.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_COMPUTETRANSITIONPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0x151D8020)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_CONVERTTRANSITIONFUNCTION_OFFSET UNITYSDK_OFFSET(0x151D8640)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_CONVERTTRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0x151D7F60)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETORCOMPUTETRANSITIONPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0x151D7D10)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETTRANSITIONHASHCODE_OFFSET UNITYSDK_OFFSET(0x151D91F0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETTRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x151C1FA0)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_HASTRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x151D9770)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x151D9020)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_2_OFFSET UNITYSDK_OFFSET(0x151D9120)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x151D8C50)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_UPDATECOMPUTEDTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x151C1F40)
#define UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D96E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ComputedTransitionUtils_TypeDefinitionIndex = 48609;

	class ComputedTransitionUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ComputedTransitionProperty>** StaticGet_s_ComputedTransitionsBuffer()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::ComputedTransitionProperty>**)Il2CppClass::FromTypeDefinitionIndex(ComputedTransitionUtils_TypeDefinitionIndex)->GetStaticField(0x2ABB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS__CCTOR_OFFSET))();
		}

		static ::System::Void UpdateComputedTransitions(::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_UPDATECOMPUTEDTRANSITIONS_OFFSET))(A78146067F432B3F);
		}

		static ::System::Int32 ConvertTransitionTime(::UnityEngine::UIElements::TimeValue E593720934ACDA9A)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::TimeValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_CONVERTTRANSITIONTIME_OFFSET))(E593720934ACDA9A);
		}

		static ::System::Void ComputeTransitionPropertyData(::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ComputedTransitionProperty>* F4FA8067647EA5DE)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::ComputedStyle&, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ComputedTransitionProperty>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_COMPUTETRANSITIONPROPERTYDATA_OFFSET))(A78146067F432B3F, F4FA8067647EA5DE);
		}

		static ::System::Boolean SameTransitionProperty(::UnityEngine::UIElements::ComputedStyle& EFF1A49B2A0B062F, ::UnityEngine::UIElements::ComputedStyle& B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Boolean SameTransitionProperty_1(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* BF834F5665C88EA2, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean GetTransitionProperty(::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::ComputedTransitionProperty& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::ComputedTransitionProperty&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETTRANSITIONPROPERTY_OFFSET))(A78146067F432B3F, F91819856C862CCF, EA4F97DD668BF1E6);
		}

		static ::System::Int32 GetTransitionHashCode(::UnityEngine::UIElements::ComputedStyle& B9985E528343AEEE)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETTRANSITIONHASHCODE_OFFSET))(B9985E528343AEEE);
		}

		static ::System::Boolean SameTransitionProperty_2(::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* BF834F5665C88EA2, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_SAMETRANSITIONPROPERTY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>* GetOrComputeTransitionPropertyData(::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F)
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::ComputedTransitionProperty>*(*)(::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_GETORCOMPUTETRANSITIONPROPERTYDATA_OFFSET))(A78146067F432B3F);
		}

		static ::System::Boolean HasTransitionProperty(::UnityEngine::UIElements::ComputedStyle& A78146067F432B3F, ::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_HASTRANSITIONPROPERTY_OFFSET))(A78146067F432B3F, F91819856C862CCF);
		}

		static ::System::Func_2<::System::Single, ::System::Single>* ConvertTransitionFunction(::UnityEngine::UIElements::EasingMode AD0883B4E44D676B)
		{
			return ((::System::Func_2<::System::Single, ::System::Single>*(*)(::UnityEngine::UIElements::EasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COMPUTEDTRANSITIONUTILS_CONVERTTRANSITIONFUNCTION_OFFSET))(AD0883B4E44D676B);
		}
	};
}
