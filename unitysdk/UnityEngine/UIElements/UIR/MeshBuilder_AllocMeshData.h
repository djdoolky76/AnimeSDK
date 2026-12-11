#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContext_MeshFlags.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class MeshWriteData; }
namespace UnityEngine::UIElements::UIR { class MeshBuilder_AllocMeshData_Allocator; }

#define UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x1522C900)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int MeshBuilder_AllocMeshData_TypeDefinitionIndex = 48885;

	struct alignas(8) MeshBuilder_AllocMeshData
	{
		::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData_Allocator* alloc; // 0x10
		::UnityEngine::Texture* texture; // 0x18
		::UnityEngine::UIElements::TextureId svgTexture; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* material; // 0x28
		::UnityEngine::UIElements::MeshGenerationContext_MeshFlags flags; // 0x30
		::UnityEngine::UIElements::UIR::BMPAlloc colorAlloc; // 0x34

		::UnityEngine::UIElements::MeshWriteData* Allocate(::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D)
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHBUILDER_ALLOCMESHDATA_ALLOCATE_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D);
		}
	};
}
