#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SortDirection.h"

namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SortColumnDescription_UxmlObjectTraits_1_TypeDefinitionIndex = 48727;

	template <typename T>
	class SortColumnDescription_UxmlObjectTraits_1
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_ColumnName; // 0x0
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_ColumnIndex; // 0x0
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SortDirection>* m_SortDescription; // 0x0
	};
}
