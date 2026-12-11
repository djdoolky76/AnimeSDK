#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class IntersectNode; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MYINTERSECTNODESORT_COMPARE_OFFSET UNITYSDK_OFFSET(0x14D4EFC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MYINTERSECTNODESORT__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EFB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MyIntersectNodeSort_TypeDefinitionIndex = 47376;

	class MyIntersectNodeSort : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MYINTERSECTNODESORT__CTOR_OFFSET))(this);
		}

		::System::Int32 Compare(::UnityEngine::Rendering::Universal::IntersectNode* A78954A025068422, ::UnityEngine::Rendering::Universal::IntersectNode* B4BA9783A5518A85)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::IntersectNode*, ::UnityEngine::Rendering::Universal::IntersectNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MYINTERSECTNODESORT_COMPARE_OFFSET))(this, A78954A025068422, B4BA9783A5518A85);
		}
	};
}
