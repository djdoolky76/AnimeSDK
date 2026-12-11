#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class GPUInstancingGroup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_DRAWBATCH__CTOR_OFFSET UNITYSDK_OFFSET(0xD2DFD70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationBatcher_DrawBatch_TypeDefinitionIndex = 17964;

	class GPUVegetationBatcher_DrawBatch : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::GPUInstancingGroup*>* InstancingGroups; // 0x10
		::UnityEngine::Rendering::Universal::ProceduralScatterType scatterType; // 0x18
		::System::Int32 IndirectDrawArgsSlotId; // 0x1C

		::System::Void _ctor(::UnityEngine::Rendering::Universal::ProceduralScatterType AF30F442639CE938, ::System::Int32 A6CD3F36EF2D6A49, ::System::Int32 A19E9D1F1D78B2A0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ProceduralScatterType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_DRAWBATCH__CTOR_OFFSET))(this, AF30F442639CE938, A6CD3F36EF2D6A49, A19E9D1F1D78B2A0);
		}
	};
}
