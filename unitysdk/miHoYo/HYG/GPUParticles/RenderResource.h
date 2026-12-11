#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/RenderMode.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_GPUPARTICLES_RENDERRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA4930)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int RenderResource_TypeDefinitionIndex = 11039;

	class RenderResource : public ::System::Object
	{
	public:
		::miHoYo::HYG::GPUParticles::RenderMode renderMode; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* mesh; // 0x18
		::UnityEngine::Texture2D* texture; // 0x20
		::UnityEngine::Color color; // 0x28
		::System::Single brightness; // 0x38
		::System::Single saturation; // 0x3C
		::UnityEngine::Vector3 startRotation; // 0x40
		::UnityEngine::Vector2 startSize; // 0x4C
		::UnityEngine::Vector3 scaleXYZ; // 0x54
		::System::Boolean zWrite; // 0x60
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2Int UvTiles; // 0x64
		::System::Single randomRotate; // 0x6C
		::UnityEngine::Vector2 randomRotateSpeed; // 0x70
		::System::Single randomAxisRotate; // 0x78
		::System::Byte _padding2[0x4];
		::UnityEngine::Material* material; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_RENDERRESOURCE__CTOR_OFFSET))(this);
		}
	};
}
