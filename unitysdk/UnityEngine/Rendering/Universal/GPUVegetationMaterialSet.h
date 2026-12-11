#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationMaterialSet_Slot; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CLEAR_OFFSET UNITYSDK_OFFSET(0xA99A3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CONTAINSSOURCE_OFFSET UNITYSDK_OFFSET(0xA999D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CREATE_OFFSET UNITYSDK_OFFSET(0xA999930)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_DESTROYALL_OFFSET UNITYSDK_OFFSET(0xA99A290)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_DESTROYINST_OFFSET UNITYSDK_OFFSET(0xA9997E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ENSUREALL_OFFSET UNITYSDK_OFFSET(0xA99B250)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ENSURE_OFFSET UNITYSDK_OFFSET(0xA99AC60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_FILL_OFFSET UNITYSDK_OFFSET(0xA99A770)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ISTRACKEDSOURCE_OFFSET UNITYSDK_OFFSET(0xA99A580)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_RELEASE_OFFSET UNITYSDK_OFFSET(0xA9996F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_REQUESTREBUILD_OFFSET UNITYSDK_OFFSET(0xA99B3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET__CCTOR_OFFSET UNITYSDK_OFFSET(0xA99B1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA999AD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationMaterialSet_TypeDefinitionIndex = 386;

	class GPUVegetationMaterialSet : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet*>** StaticGet_s_Active()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet*>**)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationMaterialSet_TypeDefinitionIndex)->GetStaticField(0xAD60, 2);
		}
		::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot* m_BakedGrassClusterMaterial; // 0x10
		::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot* m_DebugGrassMaterial; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* m_GrassClusterRendererMaterials; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* m_ProceduralBiomeMaterialSlots; // 0x28
		::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>* m_PendingMaterials; // 0x30
		::System::Boolean m_Destroyed; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET__CCTOR_OFFSET))();
		}

		static ::System::Void Release(::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot* B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_RELEASE_OFFSET))(B21E2FD5853694ED);
		}

		static ::UnityEngine::Material* Create(::UnityEngine::Material* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CREATE_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Boolean ContainsSource(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CONTAINSSOURCE_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::System::Void DestroyAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_DESTROYALL_OFFSET))(this);
		}

		static ::System::Void DestroyInst(::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot* B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_DESTROYINST_OFFSET))(B21E2FD5853694ED);
		}

		static ::System::Boolean IsTrackedSource(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ISTRACKEDSOURCE_OFFSET))(F1CD1F88EA7405C7);
		}

		::System::Void Fill(::System::Collections::Generic::List_1<::System::Object*>* A1DCFC54E0C277D1, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>* B699831AFB557E5D, ::System::Collections::Generic::List_1<::UnityEngine::Material*>* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>*, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_FILL_OFFSET))(this, A1DCFC54E0C277D1, B699831AFB557E5D, A096B8638B8E9B9C);
		}

		::UnityEngine::Material* Ensure(::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot* B21E2FD5853694ED, ::UnityEngine::Material* BECF355C1AB7C251)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationMaterialSet_Slot*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ENSURE_OFFSET))(this, B21E2FD5853694ED, BECF355C1AB7C251);
		}

		::System::Void EnsureAll(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>* F1BC486C90A9F4C7, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>* ED2CCB8B4CA6F162, ::UnityEngine::Material* AB78B1D7FF9BD557, ::UnityEngine::Material* B97236037AB01006, ::System::Collections::Generic::List_1<::UnityEngine::Material*>* B0883E8EFF343E05, ::System::Collections::Generic::List_1<::UnityEngine::Material*>* E875E6152659F7FB, ::UnityEngine::Material*& F46083146E30E7EA, ::UnityEngine::Material*& F970AEDF1FE80BEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>*, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Material*>*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*, ::UnityEngine::Material*&, ::UnityEngine::Material*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_ENSUREALL_OFFSET))(this, F1BC486C90A9F4C7, ED2CCB8B4CA6F162, AB78B1D7FF9BD557, B97236037AB01006, B0883E8EFF343E05, E875E6152659F7FB, F46083146E30E7EA, F970AEDF1FE80BEA);
		}

		static ::System::Void Clear(::System::Collections::Generic::List_1<::System::Object*>* A1DCFC54E0C277D1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_CLEAR_OFFSET))(A1DCFC54E0C277D1);
		}

		static ::System::Void RequestRebuild(::UnityEngine::Material* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_REQUESTREBUILD_OFFSET))(FF234AD3F764F6AB);
		}
	};
}
