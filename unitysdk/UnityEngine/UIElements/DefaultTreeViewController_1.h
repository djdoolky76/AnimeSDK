#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TreeViewController.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { template <typename T> class TreeDataController_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultTreeViewController_1_TypeDefinitionIndex = 48820;

	template <typename T>
	class DefaultTreeViewController_1 : public ::UnityEngine::UIElements::TreeViewController
	{
	public:
		::UnityEngine::UIElements::TreeDataController_1<::System::Object*>* m_TreeDataController; // 0x0
	};
}
