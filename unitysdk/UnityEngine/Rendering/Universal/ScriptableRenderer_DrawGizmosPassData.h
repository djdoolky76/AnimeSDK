#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/GizmoSubset.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWGIZMOSPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF450)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_DrawGizmosPassData_TypeDefinitionIndex = 47615;

	class ScriptableRenderer_DrawGizmosPassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Rendering::Universal::ScriptableRenderer* renderer; // 0x4B8
		::UnityEngine::Rendering::GizmoSubset gizmoSubset; // 0x4C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWGIZMOSPASSDATA__CTOR_OFFSET))(this);
		}
	};
}
