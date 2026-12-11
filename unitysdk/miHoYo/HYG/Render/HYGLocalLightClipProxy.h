#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

class HYGLightClipGeometry;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Render { class HYGLocalLightClipper; }

#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xBB49490)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_DRAWGIZMOSASICON_OFFSET UNITYSDK_OFFSET(0xBB49A60)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GENERATEPLANEMESH_OFFSET UNITYSDK_OFFSET(0xBB48A70)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GETCLIPPARAMS_1_OFFSET UNITYSDK_OFFSET(0xBB49910)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GETCLIPPARAMS_OFFSET UNITYSDK_OFFSET(0xBB492B0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xBB48830)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_INTERSECTSLIGHT_OFFSET UNITYSDK_OFFSET(0xBB49BB0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBB493F0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBB49690)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBB49530)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBB49870)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBB48F00)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBB48D10)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_PREPARECOMPONENTSFORMESHGENERATION_OFFSET UNITYSDK_OFFSET(0xBB48E40)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_START_OFFSET UNITYSDK_OFFSET(0xBB497D0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xBB4A110)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_VALIDATEANDUPDATEPROXYTOCLIPPERLINKS_OFFSET UNITYSDK_OFFSET(0xBB48FA0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_VALIDFORRENDER_OFFSET UNITYSDK_OFFSET(0xBB48C60)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB487E0)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0xBB487B0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int HYGLocalLightClipProxy_TypeDefinitionIndex = 10008;

	class HYGLocalLightClipProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Render::HYGLocalLightClipProxy*>** StaticGet_s_LocalLightClipProxies()
		{
			return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Render::HYGLocalLightClipProxy*>**)Il2CppClass::FromTypeDefinitionIndex(HYGLocalLightClipProxy_TypeDefinitionIndex)->GetStaticField(0x9190, 2);
		}
		// static const ::System::Int32 k_MaxProxyCount = 0x1000; // 0x0
		::System::Int32 id_deprecated; // 0x20
		::System::Byte _padding0[0x4];
		::HYGLightClipGeometry* m_ClipSurface; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::HYGLocalLightClipper*>* relatedLightClippers; // 0x30
		::System::Single PlaneWidth; // 0x38
		::System::Single PlaneLength; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY__CCTOR_OFFSET))();
		}

		::System::Boolean Init()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_INIT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void GeneratePlaneMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GENERATEPLANEMESH_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void ValidateAndUpdateProxyToClipperLinks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_VALIDATEANDUPDATEPROXYTOCLIPPERLINKS_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetClipParams(::System::Boolean B430033B9AF0593D)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GETCLIPPARAMS_OFFSET))(this, B430033B9AF0593D);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void PrepareComponentsForMeshGeneration(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::MeshFilter*& F38D6CE526BC321B, ::UnityEngine::MeshRenderer*& B139C40FA156547E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshFilter*&, ::UnityEngine::MeshRenderer*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_PREPARECOMPONENTSFORMESHGENERATION_OFFSET))(this, F4EB4AC59F63464E, F38D6CE526BC321B, B139C40FA156547E);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_START_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetClipParams_1(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_GETCLIPPARAMS_1_OFFSET))(this, A10143C709BB3C3D);
		}

		::System::Void DrawGizmosAsIcon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_DRAWGIZMOSASICON_OFFSET))(this);
		}

		::System::Boolean IntersectsLight(::UnityEngine::Light* F81CF1912C7BCBF9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_INTERSECTSLIGHT_OFFSET))(this, F81CF1912C7BCBF9);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_UPDATE_OFFSET))(this);
		}

		::System::Boolean ValidForRender()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXY_VALIDFORRENDER_OFFSET))(this);
		}
	};
}
