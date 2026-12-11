#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }
namespace UnityEngine::UIElements { template <typename T> class UxmlObjectListAttributeDescription_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Columns_UxmlObjectTraits_1_TypeDefinitionIndex = 49536;

	template <typename T>
	class Columns_UxmlObjectTraits_1
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_PrimaryColumnName; // 0x0
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::System::Object*>* m_StretchMode; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Reorderable; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Resizable; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ResizePreview; // 0x0
		::UnityEngine::UIElements::UxmlObjectListAttributeDescription_1<::UnityEngine::UIElements::Column*>* m_Columns; // 0x0
	};
}
