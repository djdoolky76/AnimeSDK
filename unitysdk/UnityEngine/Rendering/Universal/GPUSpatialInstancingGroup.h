#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUInstancingGroup.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralBiomeLayer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class GPUSpatialBlock; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALINSTANCINGGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0xA19FE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALINSTANCINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA19FEA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUSpatialInstancingGroup_TypeDefinitionIndex = 24050;

	class GPUSpatialInstancingGroup : public ::UnityEngine::Rendering::Universal::GPUInstancingGroup
	{
	public:
		static ::System::Int32* StaticGet_k_MaxSourcesPerGroup()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x7068, 1);
		}
		static ::System::Int32* StaticGet_k_SqrtMaxSourcesPerGroup()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x706C, 1);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ProceduralBiomeLayer>* BiomeLayers; // 0x20
		::UnityEngine::Rendering::Universal::GPUSpatialBlock* block; // 0x28
		::UnityEngine::Rendering::Universal::ProceduralScatterType ScatterStyle; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALINSTANCINGGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALINSTANCINGGROUP__CTOR_OFFSET))(this);
		}
	};
}
