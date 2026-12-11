#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/EasingFunction.h"
#include "unitysdk/UnityEngine/UIElements/StylePropertyName.h"
#include "unitysdk/UnityEngine/UIElements/TimeValue.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x15251370)
#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_COPY_OFFSET UNITYSDK_OFFSET(0x15251490)
#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15251340)
#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x152512C0)
#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15251590)
#define UNITYENGINE_UIELEMENTS_TRANSITIONDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15251560)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionData_TypeDefinitionIndex = 49003;

	struct alignas(8) TransitionData
	{
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* transitionDelay; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TimeValue>* transitionDuration; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StylePropertyName>* transitionProperty; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::EasingFunction>* transitionTimingFunction; // 0x28

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Void CopyFrom(::UnityEngine::UIElements::TransitionData& EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TransitionData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::UnityEngine::UIElements::TransitionData Copy()
		{
			return ((::UnityEngine::UIElements::TransitionData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_COPY_OFFSET))(this);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::UIElements::TransitionData AFCA99D64D1661F2, ::UnityEngine::UIElements::TransitionData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::TransitionData, ::UnityEngine::UIElements::TransitionData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::UIElements::TransitionData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::TransitionData))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
