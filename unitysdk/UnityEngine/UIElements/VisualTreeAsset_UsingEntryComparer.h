#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/VisualTreeAsset_UsingEntry.h"

#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRYCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1523F640)
#define UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x1523F630)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeAsset_UsingEntryComparer_TypeDefinitionIndex = 48921;

	class VisualTreeAsset_UsingEntryComparer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRYCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::UnityEngine::UIElements::VisualTreeAsset_UsingEntry EFF1A49B2A0B062F, ::UnityEngine::UIElements::VisualTreeAsset_UsingEntry B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeAsset_UsingEntry, ::UnityEngine::UIElements::VisualTreeAsset_UsingEntry))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREEASSET_USINGENTRYCOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
