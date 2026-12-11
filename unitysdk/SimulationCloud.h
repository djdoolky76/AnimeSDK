#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define SIMULATIONCLOUD_GETHYGFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0xC5A0770)
#define SIMULATIONCLOUD_INIT_OFFSET UNITYSDK_OFFSET(0xC5A1820)
#define SIMULATIONCLOUD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC5A0580)
#define SIMULATIONCLOUD_UPDATE_OFFSET UNITYSDK_OFFSET(0xC5A00F0)
#define SIMULATIONCLOUD__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A2880)

inline static constexpr unsigned int SimulationCloud_TypeDefinitionIndex = 13287;

class SimulationCloud : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Material* edgeDetectMaterial; // 0x20
	::UnityEngine::Material* recoverAlphaMaterial; // 0x28
	::UnityEngine::Material* cloudBlurMaterial; // 0x30
	::UnityEngine::Material* blitMaterial; // 0x38
	::UnityEngine::Material* templateMaterial; // 0x40
	::UnityEngine::Mesh* yun01mesh_turbo; // 0x48
	::UnityEngine::Mesh* yun02mesh_turbo; // 0x50
	::UnityEngine::Mesh* yun03mesh_turbo; // 0x58
	::UnityEngine::Rendering::CommandBuffer* commandBuffer; // 0x60
	::System::Int32 blurDownSampleScale; // 0x68
	::System::Int32 blueIteration; // 0x6C
	::UnityEngine::RenderTexture* cloudRT_render; // 0x70
	::UnityEngine::RenderTexture* cloudRT_blur0; // 0x78
	::UnityEngine::RenderTexture* cloudRT_blur1; // 0x80
	::UnityEngine::RenderTexture* cloudRT_blurmask; // 0x88
	::System::Boolean inited; // 0x90
	::System::Byte _padding0[0x7];
	::UnityEngine::Mesh* m_HYGFullScreenMesh; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCLOUD__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCLOUD_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCLOUD_ONDISABLE_OFFSET))(this);
	}

	::UnityEngine::Mesh* GetHYGFullScreenMesh(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + SIMULATIONCLOUD_GETHYGFULLSCREENMESH_OFFSET))(this, F5E5245F24835D14);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCLOUD_INIT_OFFSET))(this);
	}
};
