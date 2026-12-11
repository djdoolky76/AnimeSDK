#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ScrollView; }

#define UNITYENGINE_UIELEMENTS_COLLECTIONVIRTUALIZATIONCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x152893F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CollectionVirtualizationController_TypeDefinitionIndex = 49191;

	class CollectionVirtualizationController : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::ScrollView* m_ScrollView; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::ScrollView* E8CC7D196CCCB074)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ScrollView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_COLLECTIONVIRTUALIZATIONCONTROLLER__CTOR_OFFSET))(this, E8CC7D196CCCB074);
		}
	};
}
