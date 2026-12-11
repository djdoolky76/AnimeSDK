#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Render { class HYGLocalLightClipProxy; }

#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CAPTUREINTERSECTEDCLIPPROXIESBUTTON_OFFSET UNITYSDK_OFFSET(0x9CA7FB0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CAPTUREINTERSECTEDCLIPPROXIES_OFFSET UNITYSDK_OFFSET(0x9CA8800)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CLIPLIGHTMESH_OFFSET UNITYSDK_OFFSET(0x9CA7770)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CREATELIGHTCLIPPROXY_OFFSET UNITYSDK_OFFSET(0x9CA7810)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_DEEPCOPYMESH_OFFSET UNITYSDK_OFFSET(0x9CA8050)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_GETCLIPPARAMLIST_OFFSET UNITYSDK_OFFSET(0x9CA6630)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_GETTRANSFORMEDCLIPPARAMLIST_OFFSET UNITYSDK_OFFSET(0x9CA62A0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_INIT_OFFSET UNITYSDK_OFFSET(0x9CA6EF0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_LINKEDWITH_OFFSET UNITYSDK_OFFSET(0x9CA7DA0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9CA69C0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9CA6E50)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9CA7590)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x9CA7C10)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9CA8D40)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_PUSHCLIPPLANESTOLIGHT_OFFSET UNITYSDK_OFFSET(0x9CA71D0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REGISTERLIGHTCLIPPROXY_OFFSET UNITYSDK_OFFSET(0x9CA6A60)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REGISTERSELECTEDLIGHTCLIPPROXIES_OFFSET UNITYSDK_OFFSET(0x9CA7B70)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REMOVECLIPPROXY_OFFSET UNITYSDK_OFFSET(0x9CA64E0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REMOVESELECTEDLIGHTCLIPPROXIES_OFFSET UNITYSDK_OFFSET(0x9CA8DE0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_START_OFFSET UNITYSDK_OFFSET(0x9CA8E80)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_TRYFINDLIGHT_OFFSET UNITYSDK_OFFSET(0x9CA7080)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_TRYLINKCLIPPERWITHPROXY_OFFSET UNITYSDK_OFFSET(0x9CA6B70)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATEALLCLIPPEDLIGHTMESHES_OFFSET UNITYSDK_OFFSET(0x9CA8BB0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATECLIPPEDLIGHTMESH_OFFSET UNITYSDK_OFFSET(0x9CA7630)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9CA89E0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_VALIDATEANDUPDATECLIPPERTOPROXYLINKS_OFFSET UNITYSDK_OFFSET(0x9CA8470)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_VALIDFORRENDER_OFFSET UNITYSDK_OFFSET(0x9CA7CB0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA8450)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int HYGLocalLightClipper_TypeDefinitionIndex = 22731;

	class HYGLocalLightClipper : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 k_MaxNumPrePassLightClippersPerLight = 0x4; // 0x0
		::UnityEngine::Light* m_Light; // 0x20
		::Il2CppArray<::UnityEngine::Vector4>* m_ClipPlanesBuffer; // 0x28
		::System::Boolean m_ClipPlanesCleared; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::Mesh* m_LightMesh; // 0x38
		::System::UInt32 m_LightMeshAssetHandle; // 0x40
		::System::Boolean DrawLightMesh; // 0x44
		::System::Boolean AutoUpdateLightMesh; // 0x45
		::System::Boolean AutoCaptureMode; // 0x46
		::System::Boolean DrawConnectionToProxies; // 0x47
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::HYGLocalLightClipProxy*>* m_ActiveProxyList; // 0x48
		::System::String* lightMeshAssetFolder; // 0x50
		::System::String* assetPrefix; // 0x58
		::System::String* assetName; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector4>* GetTransformedClipParamList(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::Il2CppArray<::UnityEngine::Vector4>*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_GETTRANSFORMEDCLIPPARAMLIST_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void RemoveClipProxy(::miHoYo::HYG::Render::HYGLocalLightClipProxy* F1DD59F956A5AB93)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::HYGLocalLightClipProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REMOVECLIPPROXY_OFFSET))(this, F1DD59F956A5AB93);
		}

		::Il2CppArray<::UnityEngine::Vector4>* GetClipParamList(::System::Boolean B430033B9AF0593D)
		{
			return ((::Il2CppArray<::UnityEngine::Vector4>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_GETCLIPPARAMLIST_OFFSET))(this, B430033B9AF0593D);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean RegisterLightClipProxy(::miHoYo::HYG::Render::HYGLocalLightClipProxy* F1DD59F956A5AB93)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Render::HYGLocalLightClipProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REGISTERLIGHTCLIPPROXY_OFFSET))(this, F1DD59F956A5AB93);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_INIT_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void UpdateClippedLightMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATECLIPPEDLIGHTMESH_OFFSET))(this);
		}

		::System::Void PushClipPlanesToLight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_PUSHCLIPPLANESTOLIGHT_OFFSET))(this);
		}

		::System::Void CreateLightClipProxy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CREATELIGHTCLIPPROXY_OFFSET))(this);
		}

		::System::Void RegisterSelectedLightClipProxies()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REGISTERSELECTEDLIGHTCLIPPROXIES_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Boolean ValidForRender()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_VALIDFORRENDER_OFFSET))(this);
		}

		::System::Boolean LinkedWith(::miHoYo::HYG::Render::HYGLocalLightClipProxy* AF8DFD83196701C8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Render::HYGLocalLightClipProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_LINKEDWITH_OFFSET))(this, AF8DFD83196701C8);
		}

		::System::Void CaptureIntersectedClipProxiesButton()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CAPTUREINTERSECTEDCLIPPROXIESBUTTON_OFFSET))(this);
		}

		::System::Void DeepCopyMesh(::UnityEngine::Mesh* F4191CE07968336A, ::UnityEngine::Mesh* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_DEEPCOPYMESH_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void ValidateAndUpdateClipperToProxyLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_VALIDATEANDUPDATECLIPPERTOPROXYLINKS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATE_OFFSET))(this);
		}

		::System::Boolean ClipLightMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CLIPLIGHTMESH_OFFSET))(this);
		}

		::System::Void UpdateAllClippedLightMeshes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_UPDATEALLCLIPPEDLIGHTMESHES_OFFSET))(this);
		}

		static ::System::Void TryLinkClipperWithProxy(::miHoYo::HYG::Render::HYGLocalLightClipper* F87C52615F9EF25E, ::miHoYo::HYG::Render::HYGLocalLightClipProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Render::HYGLocalLightClipper*, ::miHoYo::HYG::Render::HYGLocalLightClipProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_TRYLINKCLIPPERWITHPROXY_OFFSET))(F87C52615F9EF25E, AF8DFD83196701C8);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_ONENABLE_OFFSET))(this);
		}

		::System::Void RemoveSelectedLightClipProxies()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_REMOVESELECTEDLIGHTCLIPPROXIES_OFFSET))(this);
		}

		::System::Void CaptureIntersectedClipProxies(::System::Boolean B60E377494C5FE81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_CAPTUREINTERSECTEDCLIPPROXIES_OFFSET))(this, B60E377494C5FE81);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_START_OFFSET))(this);
		}

		::System::Boolean TryFindLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPER_TRYFINDLIGHT_OFFSET))(this);
		}
	};
}
