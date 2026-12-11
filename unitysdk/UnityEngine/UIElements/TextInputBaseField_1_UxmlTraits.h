#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TouchScreenKeyboardType.h"

namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextInputBaseField_1_UxmlTraits_TypeDefinitionIndex = 49055;

	template <typename T>
	class TextInputBaseField_1_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_MaxLength; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Password; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_MaskCharacter; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_IsReadOnly; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_IsDelayed; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_HideMobileInput; // 0x0
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::TouchScreenKeyboardType>* m_KeyboardType; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_AutoCorrection; // 0x0
	};
}
