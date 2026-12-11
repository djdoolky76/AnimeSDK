#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_AnimationDataSet_2_TypeDefinitionIndex = 49009;

	template <typename T1, typename T2>
	struct alignas(8) StylePropertyAnimationSystem_AnimationDataSet_2
	{
		::Il2CppArray<::UnityEngine::UIElements::VisualElement*>* elements; // 0x0
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* properties; // 0x0
		::Il2CppArray<T1>* timing; // 0x0
		::Il2CppArray<T2>* style; // 0x0
		::System::Int32 count; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* indices; // 0x0
	};
}
