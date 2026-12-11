#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering { class VolumeComponent; }
namespace UnityEngine::Rendering { class VolumeManager_OnLocalVolumeInterpDelegate; }
namespace UnityEngine::Rendering { class VolumeStack; }

#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKBASETYPES_OFFSET UNITYSDK_OFFSET(0x14CCAFB0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKSTACK_OFFSET UNITYSDK_OFFSET(0x14CC9D10)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKUPDATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x14CCB060)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_CREATESTACK_OFFSET UNITYSDK_OFFSET(0x14CCA700)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_DESTROYSTACK_OFFSET UNITYSDK_OFFSET(0x14CC97C0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_FILTERVOLUMECOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0x14CC97E0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GETDEFAULTVOLUMECOMPONENT_OFFSET UNITYSDK_OFFSET(0x14CCA930)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GETSUPPORTEDVOLUMECOMPONENTS_OFFSET UNITYSDK_OFFSET(0x14CCA790)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GETVOLUMES_OFFSET UNITYSDK_OFFSET(0x14CCAEA0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPEARRAY_OFFSET UNITYSDK_OFFSET(0x14CCA8A0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0x14CCA0C0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14C83540)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_STACK_OFFSET UNITYSDK_OFFSET(0x14CC97B0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_GRABVOLUMES_OFFSET UNITYSDK_OFFSET(0x14CCA9F0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_ISVOLUMERENDEREDBYCAMERA_OFFSET UNITYSDK_OFFSET(0x14CC9030)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0x14CCB0C0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x14CBEFE0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_RELOADBASETYPES_OFFSET UNITYSDK_OFFSET(0x14CCA360)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_REPLACEDATA_OFFSET UNITYSDK_OFFSET(0x14CC9EE0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_RESETMAINSTACK_OFFSET UNITYSDK_OFFSET(0x14CCA780)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SETLAYERDIRTY_OFFSET UNITYSDK_OFFSET(0x14CBF5F0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPEARRAY_OFFSET UNITYSDK_OFFSET(0x14CCA0B0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPES_OFFSET UNITYSDK_OFFSET(0x14CCA8B0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_STACK_OFFSET UNITYSDK_OFFSET(0x14CCB0B0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_SORTBYPRIORITY_OFFSET UNITYSDK_OFFSET(0x14CCAD00)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x14CBF300)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATEVOLUMELAYER_OFFSET UNITYSDK_OFFSET(0x14CBEEF0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x14CC9050)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CC9040)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC9FB0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CCA0D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeManager_TypeDefinitionIndex = 54405;

	class VolumeManager : public ::System::Object
	{
	public:
		static ::System::Func_1<::Il2CppArray<::System::Type*>*>** StaticGet_getVolumeComponentTypes()
		{
			return (::System::Func_1<::Il2CppArray<::System::Type*>*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager_TypeDefinitionIndex)->GetStaticField(0xB0E0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*>** StaticGet_s_SupportedVolumeComponentsForRenderPipeline()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager_TypeDefinitionIndex)->GetStaticField(0xB0E8, 2);
		}
		static ::System::Lazy_1<::UnityEngine::Rendering::VolumeManager*>** StaticGet_s_Instance()
		{
			return (::System::Lazy_1<::UnityEngine::Rendering::VolumeManager*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeManager_TypeDefinitionIndex)->GetStaticField(0xB0F0, 2);
		}
		// static const ::System::Int32 k_MaxLayerCount = 0x20; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>* m_Volumes; // 0x10
		::UnityEngine::Rendering::VolumeStack* m_DefaultStack; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* m_ComponentsDefaultState; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>*>* m_SortedVolumes; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* m_TempColliders; // 0x30
		::UnityEngine::Rendering::VolumeManager_OnLocalVolumeInterpDelegate* LocalVolumeInterpCallback; // 0x38
		::Il2CppArray<::System::Type*>* _baseComponentTypeArray_k__BackingField; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* m_SortNeeded; // 0x48
		::UnityEngine::Rendering::VolumeStack* _stack_k__BackingField; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsVolumeRenderedByCamera(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Volume*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_ISVOLUMERENDEREDBYCAMERA_OFFSET))(EAB0CCA20E31553A, F5E5245F24835D14);
		}

		::System::Void Update(::UnityEngine::Transform* E85323CF2D84D60D, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_OFFSET))(this, E85323CF2D84D60D, A0B637322D792280);
		}

		::UnityEngine::Rendering::VolumeStack* get_stack()
		{
			return ((::UnityEngine::Rendering::VolumeStack*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_STACK_OFFSET))(this);
		}

		::System::Void DestroyStack(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_DESTROYSTACK_OFFSET))(this, B8940521042FFDE7);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>* FilterVolumeComponentTypes(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::System::Type* E87C6077E7E62D5E)
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*(*)(::Il2CppArray<::System::Type*>*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_FILTERVOLUMECOMPONENTTYPES_OFFSET))(BBA1BE812A0BBC71, E87C6077E7E62D5E);
		}

		::System::Void CheckStack(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKSTACK_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Void UpdateVolumeLayer(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Int32 A6984E3F7225EDE1, ::System::Int32 A9CEBF57CD4494FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATEVOLUMELAYER_OFFSET))(this, EAB0CCA20E31553A, A6984E3F7225EDE1, A9CEBF57CD4494FF);
		}

		::System::Void ReplaceData(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_REPLACEDATA_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Void Register(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_REGISTER_OFFSET))(this, EAB0CCA20E31553A, B85D74BA09C7BCB4);
		}

		::System::Void Unregister(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_UNREGISTER_OFFSET))(this, EAB0CCA20E31553A, B85D74BA09C7BCB4);
		}

		::System::Void set_baseComponentTypeArray(::Il2CppArray<::System::Type*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPEARRAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Type*>* get_baseComponentTypes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPES_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::VolumeManager* get_instance()
		{
			return ((::UnityEngine::Rendering::VolumeManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void ResetMainStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_RESETMAINSTACK_OFFSET))(this);
		}

		::System::Void ReloadBaseTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_RELOADBASETYPES_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>* GetSupportedVolumeComponents(::System::Type* E87C6077E7E62D5E)
		{
			return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GETSUPPORTEDVOLUMECOMPONENTS_OFFSET))(E87C6077E7E62D5E);
		}

		::Il2CppArray<::System::Type*>* get_baseComponentTypeArray()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GET_BASECOMPONENTTYPEARRAY_OFFSET))(this);
		}

		::System::Void set_baseComponentTypes(::System::Collections::Generic::IEnumerable_1<::System::Type*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_BASECOMPONENTTYPES_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::VolumeComponent* GetDefaultVolumeComponent(::System::Type* A5B9608715CDA432)
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GETDEFAULTVOLUMECOMPONENT_OFFSET))(this, A5B9608715CDA432);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>* GrabVolumes(::UnityEngine::LayerMask FA69CB9DC0515936)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>*(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GRABVOLUMES_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void SetLayerDirty(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_SETLAYERDIRTY_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::Il2CppArray<::UnityEngine::Rendering::Volume*>* GetVolumes(::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::Volume*>*(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_GETVOLUMES_OFFSET))(this, A0B637322D792280);
		}

		static ::System::Void SortByPriority(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>* F7E953D1D85A6853)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_SORTBYPRIORITY_OFFSET))(F7E953D1D85A6853);
		}

		::System::Void CheckBaseTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKBASETYPES_OFFSET))(this);
		}

		::System::Boolean CheckUpdateRequired(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_CHECKUPDATEREQUIRED_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Void set_stack(::UnityEngine::Rendering::VolumeStack* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_SET_STACK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::VolumeStack* CreateStack()
		{
			return ((::UnityEngine::Rendering::VolumeStack*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_CREATESTACK_OFFSET))(this);
		}

		::System::Void Update_1(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7, ::UnityEngine::Transform* E85323CF2D84D60D, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*, ::UnityEngine::Transform*, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_UPDATE_1_OFFSET))(this, B8940521042FFDE7, E85323CF2D84D60D, A0B637322D792280);
		}

		::System::Void OverrideData(::UnityEngine::Rendering::VolumeStack* B8940521042FFDE7, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* F1E6B81FCABF775F, ::System::Single A59E9E78EE3A1BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_OVERRIDEDATA_OFFSET))(this, B8940521042FFDE7, F1E6B81FCABF775F, A59E9E78EE3A1BD8);
		}
	};
}
