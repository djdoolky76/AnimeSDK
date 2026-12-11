#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CACHECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xA38E710)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CREATEMESH_OFFSET UNITYSDK_OFFSET(0xA38D2B0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CREATESPLINETEXTURE_OFFSET UNITYSDK_OFFSET(0xA38DDC0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA38CBD0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA38EBF0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA38ECB0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA38E470)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xA38EE80)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xA38CB30)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xA38EB10)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xA38DA30)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_SETSPLINEDATA_OFFSET UNITYSDK_OFFSET(0xA38E8F0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_TRANSFORMWORLDBOUNDSTOLOCAL_OFFSET UNITYSDK_OFFSET(0xA38CEA0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0xA38DBF0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA38E620)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineLineRendererController_TypeDefinitionIndex = 24709;

	class SplineLineRendererController : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 SPLINE_TEXTURE_WIDTH = 0x400; // 0x0
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 uSegments; // 0x2C
		::System::Int32 vSegments; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* sizeCurve; // 0x38
		::UnityEngine::Splines::Spline* _spline; // 0x40
		::UnityEngine::Mesh* _mesh; // 0x48
		::UnityEngine::Texture2D* _splineTexture; // 0x50
		::System::Boolean _isBoundDirty; // 0x58
		::System::Byte _padding1[0x7];
		::UnityEngine::MeshFilter* _meshFilter; // 0x60
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x68
		::UnityEngine::MaterialPropertyBlock* _mpb; // 0x70
		::UnityEngine::Matrix4x4 _lastSplineLocalToWorld; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::Bounds TransformWorldBoundsToLocal(::UnityEngine::Bounds E0724538EF5AE6FC)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_TRANSFORMWORLDBOUNDSTOLOCAL_OFFSET))(this, E0724538EF5AE6FC);
		}

		::System::Void CreateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CREATEMESH_OFFSET))(this);
		}

		::System::Void UpdateBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_UPDATEBOUNDS_OFFSET))(this);
		}

		::System::Void CreateSplineTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CREATESPLINETEXTURE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_INITIALIZE_OFFSET))(this);
		}

		::System::Void CacheComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_CACHECOMPONENTS_OFFSET))(this);
		}

		::System::Void SetSplineData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_SETSPLINEDATA_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_OPENWIKI_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_SAFEDESTROY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERERCONTROLLER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}
	};
}
