#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class MouseDownEvent; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BasePopupField_2___c_TypeDefinitionIndex = 49320;

	template <typename T1, typename T2>
	class BasePopupField_2___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::MouseDownEvent*>** StaticGet___9__23_0()
		{
			return (::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::MouseDownEvent*>**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
