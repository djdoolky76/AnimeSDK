#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define LAYERBLUR_AWAKE_OFFSET UNITYSDK_OFFSET(0xA7F3AA0)
#define LAYERBLUR_GETHYGFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0xA7F2A10)
#define LAYERBLUR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA7F2830)
#define LAYERBLUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA7F2340)
#define LAYERBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0xA7F2810)

inline static constexpr unsigned int LayerBlur_TypeDefinitionIndex = 3042;

class LayerBlur : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Material* blurMaterial; // 0x20
	::UnityEngine::Material* blitMaterial; // 0x28
	::UnityEngine::Rendering::CommandBuffer* commandBuffer; // 0x30
	::System::Int32 blurDownSampleScale; // 0x38
	::System::Int32 blueIteration; // 0x3C
	::UnityEngine::RenderTexture* rt_render; // 0x40
	::UnityEngine::Camera* cam; // 0x48
	::UnityEngine::Mesh* m_HYGFullScreenMesh; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLUR__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLUR_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLUR_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Mesh* GetHYGFullScreenMesh(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LAYERBLUR_GETHYGFULLSCREENMESH_OFFSET))(this, F5E5245F24835D14);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLUR_AWAKE_OFFSET))(this);
	}
};
