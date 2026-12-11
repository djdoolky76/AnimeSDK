#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/PseudoStates.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_MATCHRESULTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x153233E0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int MatchResultInfo_TypeDefinitionIndex = 49500;

	struct alignas(4) MatchResultInfo
	{
		::System::Boolean success; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::PseudoStates triggerPseudoMask; // 0x14
		::UnityEngine::UIElements::PseudoStates dependencyPseudoMask; // 0x18

		::System::Void _ctor(::System::Boolean B43ACA30C7AD4716, ::UnityEngine::UIElements::PseudoStates A668D3FDCF9EEEBB, ::UnityEngine::UIElements::PseudoStates F3B5E9C8FBB88A04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::UIElements::PseudoStates, ::UnityEngine::UIElements::PseudoStates))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_MATCHRESULTINFO__CTOR_OFFSET))(this, B43ACA30C7AD4716, A668D3FDCF9EEEBB, F3B5E9C8FBB88A04);
		}
	};
}
