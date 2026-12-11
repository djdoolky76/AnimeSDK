#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"

namespace UnityEngine::Rendering::Universal { class TEdge; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERSECTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E78780)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int IntersectNode_TypeDefinitionIndex = 48128;

	class IntersectNode : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::TEdge* Edge2; // 0x10
		::UnityEngine::Rendering::Universal::TEdge* Edge1; // 0x18
		::UnityEngine::Rendering::Universal::IntPoint Pt; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERSECTNODE__CTOR_OFFSET))(this);
		}
	};
}
