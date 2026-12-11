#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeHashSet_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralBiomeLayer.h"

class E9D197AA690BBB87;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class GPUSpatialInstancingGroup; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CALCULATEBATCHHASH_OFFSET UNITYSDK_OFFSET(0xD2DFA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CREATEBATCHES_OFFSET UNITYSDK_OFFSET(0xD2DE6E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CURRENTFRAMECONTAINSBIOMELAYER_OFFSET UNITYSDK_OFFSET(0xD2DE280)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2DE380)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xD2DE4C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationBatcher_TypeDefinitionIndex = 17965;

	class GPUVegetationBatcher : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Batches; // 0x10
		::E9D197AA690BBB87* _culler; // 0x18
		::Unity::Collections::NativeHashSet_1<::System::Int32> _isBiomeLayerActive; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean CurrentFrameContainsBiomeLayer(::UnityEngine::Rendering::Universal::ProceduralBiomeLayer B85D74BA09C7BCB4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ProceduralBiomeLayer))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CURRENTFRAMECONTAINSBIOMELAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_DISPOSE_OFFSET))(this);
		}

		::System::Void CreateBatches(::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*, ::System::Object*>* A63A6922CFA6885B, ::UnityEngine::Camera* A6E609535D378AD9, ::System::Boolean AEA8F0FF6BE2E459, ::System::Boolean EF84FE9C04F0DC2A, ::System::Single B4DB1F7CCAD67B9A, ::System::Int32& E48407408C4787FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*, ::System::Object*>*, ::UnityEngine::Camera*, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CREATEBATCHES_OFFSET))(this, A63A6922CFA6885B, A6E609535D378AD9, AEA8F0FF6BE2E459, EF84FE9C04F0DC2A, B4DB1F7CCAD67B9A, E48407408C4787FB);
		}

		static ::System::Int32 CalculateBatchHash(::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* E643EDDBE1330B1E)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONBATCHER_CALCULATEBATCHHASH_OFFSET))(E643EDDBE1330B1E);
		}
	};
}
