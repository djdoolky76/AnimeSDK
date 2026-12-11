#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUINSTANCINGGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD39D6E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUINSTANCINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD39D650)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUInstancingGroup_TypeDefinitionIndex = 18267;

	class GPUInstancingGroup : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_k_PerInstancingGroupLayerMaskBits()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x896C, 1);
		}
		static ::System::Int32* StaticGet_k_MaxGroupsPerSpatialBlock()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x8970, 1);
		}
		static ::System::Int32* StaticGet_k_MaxNumLayersPerScatterType()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x8974, 1);
		}
		::UnityEngine::Material* Material; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* LodMeshes; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUINSTANCINGGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUINSTANCINGGROUP__CCTOR_OFFSET))();
		}
	};
}
