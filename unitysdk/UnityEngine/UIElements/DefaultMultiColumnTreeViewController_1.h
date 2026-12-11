#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/MultiColumnTreeViewController.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { template <typename T> class TreeDataController_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultMultiColumnTreeViewController_1_TypeDefinitionIndex = 48842;

	template <typename T>
	class DefaultMultiColumnTreeViewController_1 : public ::UnityEngine::UIElements::MultiColumnTreeViewController
	{
	public:
		::UnityEngine::UIElements::TreeDataController_1<::System::Object*>* m_TreeDataController; // 0x0
	};
}
