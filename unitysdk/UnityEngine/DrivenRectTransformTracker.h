#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/DrivenTransformProperties.h"

namespace UnityEngine { class Object; }
namespace UnityEngine { class RectTransform; }

#define UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_ADD_OFFSET UNITYSDK_OFFSET(0x15044100)
#define UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_CLEAR_OFFSET UNITYSDK_OFFSET(0x150440F0)

namespace UnityEngine
{
	inline static constexpr unsigned int DrivenRectTransformTracker_TypeDefinitionIndex = 52195;

	struct alignas(4) DrivenRectTransformTracker
	{
		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_CLEAR_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::Object* E561F3B778AAFD4D, ::UnityEngine::RectTransform* BA9352B13B97C512, ::UnityEngine::DrivenTransformProperties EBDBE25CCE026A06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::UnityEngine::RectTransform*, ::UnityEngine::DrivenTransformProperties))((::PBYTE)hIl2Cpp + UNITYENGINE_DRIVENRECTTRANSFORMTRACKER_ADD_OFFSET))(this, E561F3B778AAFD4D, BA9352B13B97C512, EBDBE25CCE026A06);
		}
	};
}
