#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineLineRenderer_Property.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CALCULATEBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0xA713DE0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CREATEMESH_OFFSET UNITYSDK_OFFSET(0xA712D90)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CREATESPLINETEXTURE_OFFSET UNITYSDK_OFFSET(0xA713730)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA713F70)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_DRAWSPLINELINE_OFFSET UNITYSDK_OFFSET(0xA712740)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA712AD0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA714D90)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA714320)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA714BE0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xA7145E0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xA712A30)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xA714E30)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_RESETMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xA714050)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xA713570)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_SETMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xA7141B0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_UPDATEMATERIALPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0xA7146C0)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA712690)
#define MIHOYO_HYG_SPLINES_SPLINELINERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xA7144E0)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineLineRenderer_TypeDefinitionIndex = 25846;

	class SplineLineRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 SPLINE_TEXTURE_WIDTH = 0x400; // 0x0
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 uSegments; // 0x2C
		::System::Int32 vSegments; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* material; // 0x38
		::UnityEngine::AnimationCurve* sizeCurve; // 0x40
		::UnityEngine::Splines::Spline* _spline; // 0x48
		::UnityEngine::Bounds _bounds; // 0x50
		::UnityEngine::Mesh* _mesh; // 0x68
		::UnityEngine::Texture2D* _splineTexture; // 0x70
		::System::Boolean _isBoundDirty; // 0x78
		::System::Byte _padding1[0x7];
		::UnityEngine::MaterialPropertyBlock* _materialPropertyBlock; // 0x80
		::UnityEngine::Matrix4x4 _lastSplineLocalToWorld; // 0x88
		::System::Boolean enableExtraMaterialProp; // 0xC8
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Splines::SplineLineRenderer_Property prop0; // 0xD0
		::miHoYo::HYG::Splines::SplineLineRenderer_Property prop1; // 0x128
		::miHoYo::HYG::Splines::SplineLineRenderer_Property prop2; // 0x180
		::miHoYo::HYG::Splines::SplineLineRenderer_Property prop3; // 0x1D8
		::Il2CppArray<::UnityEngine::Matrix4x4>* _instData; // 0x230

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_UPDATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void CreateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CREATEMESH_OFFSET))(this);
		}

		::System::Void CreateSplineTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CREATESPLINETEXTURE_OFFSET))(this);
		}

		::System::Void CalculateBoundsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_CALCULATEBOUNDSINFO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_DISPOSE_OFFSET))(this);
		}

		::System::Void SetMaterialPropertyBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_SETMATERIALPROPERTYBLOCK_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}

		::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_SAFEDESTROY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void UpdateMaterialPropertyBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_UPDATEMATERIALPROPERTYBLOCK_OFFSET))(this);
		}

		::System::Void DrawSplineLine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_DRAWSPLINELINE_OFFSET))(this);
		}

		::System::Void ResetMaterialPropertyBlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_RESETMATERIALPROPERTYBLOCK_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_INITIALIZE_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINELINERENDERER_OPENWIKI_OFFSET))(this);
		}
	};
}
