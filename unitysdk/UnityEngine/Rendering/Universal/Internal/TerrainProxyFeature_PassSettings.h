#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94EA0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int TerrainProxyFeature_PassSettings_TypeDefinitionIndex = 47567;

	class TerrainProxyFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Mesh* mesh; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::Mesh* meshLowRes; // 0x20
		::UnityEngine::Material* materialLowRes; // 0x28
		::System::Boolean onlyUseLowResGrid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
