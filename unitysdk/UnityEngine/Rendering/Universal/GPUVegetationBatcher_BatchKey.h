#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine::Rendering::Universal { class GPUSpatialInstancingGroup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD2DFB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xD2DFB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD2DFB00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD2DFBB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD2DFC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD2DFAE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationBatcher_BatchKey_TypeDefinitionIndex = 17963;

	struct alignas(8) GPUVegetationBatcher_BatchKey
	{
		::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* grp; // 0x10
		::System::Int32 _hashCode; // 0x18

		::System::Void _ctor(::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* E643EDDBE1330B1E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY__CTOR_OFFSET))(this, E643EDDBE1330B1E);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey FCE701EDA934F910, ::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey, ::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey FCE701EDA934F910, ::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey, ::UnityEngine::Rendering::Universal::GPUVegetationBatcher_BatchKey))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_BATCHKEY_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
