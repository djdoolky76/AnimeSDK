#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VisualTreeAsset_SlotUsageEntry.h"

namespace UnityEngine::UIElements { class VisualElementAsset; }

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET___C__DISPLAYCLASS61_0__CLONESETUPRECURSIVELY_B__0_OFFSET UNITYSDK_OFFSET(0x1523F680)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1523DA60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset___c__DisplayClass61_0_TypeDefinitionIndex = 48926;

	class VisualTreeAsset___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::VisualElementAsset* childVea; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _CloneSetupRecursively_b__0(::UnityEngine::UIElements::VisualTreeAsset_SlotUsageEntry B5A0EA7A5F9F4908)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeAsset_SlotUsageEntry))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET___C__DISPLAYCLASS61_0__CLONESETUPRECURSIVELY_B__0_OFFSET))(this, B5A0EA7A5F9F4908);
		}
	};
}
