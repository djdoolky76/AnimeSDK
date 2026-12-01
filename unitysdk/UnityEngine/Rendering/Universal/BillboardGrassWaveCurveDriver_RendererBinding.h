#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RENDERERBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED2EB70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveDriver_RendererBinding_TypeDefinitionIndex = 28057;

	class BillboardGrassWaveCurveDriver_RendererBinding : public ::System::Object
	{
	public:
		::UnityEngine::Renderer* renderer; // 0x10
		::UnityEngine::MaterialPropertyBlock* original; // 0x18
		::UnityEngine::Material* material; // 0x20
		::UnityEngine::MaterialPropertyBlock* working; // 0x28
		::System::Int32 slotCount; // 0x30
		::System::Boolean faulted; // 0x34
		::System::Boolean applied; // 0x35
		::System::Boolean hadBlock; // 0x36
		::System::Boolean slotValid; // 0x37
		::System::Int32 slot; // 0x38
		::System::Byte _padding0[0x4];
		::System::Double nextSlotCheck; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVEDRIVER_RENDERERBINDING__CTOR_OFFSET))(this);
		}
	};
}
