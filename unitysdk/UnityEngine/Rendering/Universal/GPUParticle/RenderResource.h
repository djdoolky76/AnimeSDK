#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/RenderMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RENDERRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D26CA0)

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int RenderResource_TypeDefinitionIndex = 47240;

	class RenderResource : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticle::RenderMode renderMode; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* mesh; // 0x18
		::UnityEngine::Material* material; // 0x20
		::UnityEngine::Texture2D* texture; // 0x28
		::UnityEngine::Color color; // 0x30
		::System::Single brightness; // 0x40
		::System::Single saturation; // 0x44
		::UnityEngine::Vector3 startRotation; // 0x48
		::UnityEngine::Vector2 startSize; // 0x54
		::UnityEngine::Vector3 scaleXYZ; // 0x5C
		::System::Boolean zWrite; // 0x68
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2Int UvTiles; // 0x6C
		::System::Single randomRotate; // 0x74
		::UnityEngine::Vector2 randomRotateSpeed; // 0x78
		::System::Single randomAxisRotate; // 0x80
		::System::Byte _padding2[0x4];
		::UnityEngine::Material* runtimeMaterial; // 0x88
		::UnityEngine::MaterialPropertyBlock* mpb; // 0x90
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData subData; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLE_RENDERRESOURCE__CTOR_OFFSET))(this);
		}
	};
}
