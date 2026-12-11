#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }
namespace UnityEngine::UIElements::Experimental { template <typename T> class ValueAnimation_1; }

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int ValueAnimation_1_TypeDefinitionIndex = 49179;

	template <typename T>
	class ValueAnimation_1 : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::UnityEngine::UIElements::Experimental::ValueAnimation_1<T>*>** StaticGet_sObjectPool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::UnityEngine::UIElements::Experimental::ValueAnimation_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(ValueAnimation_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int64 m_StartTimeMs; // 0x0
		::System::Int32 m_DurationMs; // 0x0
		::System::Func_2<::System::Single, ::System::Single>* _easingCurve_k__BackingField; // 0x0
		::System::Boolean _isRunning_k__BackingField; // 0x0
		::System::Action* _onAnimationCompleted_k__BackingField; // 0x0
		::System::Boolean _autoRecycle_k__BackingField; // 0x0
		::System::Boolean _recycled_k__BackingField; // 0x0
		::UnityEngine::UIElements::VisualElement* _owner_k__BackingField; // 0x0
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, T>* _valueUpdated_k__BackingField; // 0x0
		::System::Func_2<::UnityEngine::UIElements::VisualElement*, T>* _initialValue_k__BackingField; // 0x0
		::System::Func_4<T, T, ::System::Single, T>* _interpolator_k__BackingField; // 0x0
		T _from; // 0x0
		::System::Boolean fromValueSet; // 0x0
		T _to_k__BackingField; // 0x0
	};
}
