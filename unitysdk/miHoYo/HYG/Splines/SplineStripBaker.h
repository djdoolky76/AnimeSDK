#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_APPLYSETTINGS_OFFSET UNITYSDK_OFFSET(0xB81DC00)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ENSURECLEARMESH_OFFSET UNITYSDK_OFFSET(0xB820540)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ENSUREMATERIAL_OFFSET UNITYSDK_OFFSET(0xB820050)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_GENERATESTRIPMESH_OFFSET UNITYSDK_OFFSET(0xB81DE00)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB8204A0)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8202F0)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB820800)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONSPLINECHANGE_OFFSET UNITYSDK_OFFSET(0xB8209C0)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB81DB50)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xB81FF70)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_SAVEMESHASSET_OFFSET UNITYSDK_OFFSET(0xB81DAB0)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB820250)
#define MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB820710)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineStripBaker_TypeDefinitionIndex = 9050;

	class SplineStripBaker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Splines::Spline* _spline; // 0x30
		::UnityEngine::Mesh* _generatedMesh; // 0x38
		::System::Boolean _isClosedShape; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::Material* _defaultMaterial; // 0x48
		::System::Int32 segmentsAxial; // 0x50
		::System::Int32 segmentsRadial; // 0x54
		::System::Single width; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* scaleCurve; // 0x60
		::System::Single extrusion; // 0x68
		::System::Boolean revertU; // 0x6C
		::System::Boolean revertV; // 0x6D
		::System::Boolean generateVertical; // 0x6E
		::System::Byte _padding3[0x1];
		::UnityEngine::Material* previewMaterial; // 0x70
		::System::Boolean castShadow; // 0x78
		::System::Boolean forceDisableSphereLand; // 0x79
		::System::Byte _padding4[0x6];
		::System::String* saveMeshPath; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER__CTOR_OFFSET))(this);
		}

		::System::Void SaveMeshAsset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_SAVEMESHASSET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_OPENWIKI_OFFSET))(this);
		}

		::UnityEngine::Material* EnsureMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ENSUREMATERIAL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplySettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_APPLYSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Mesh* EnsureClearMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ENSURECLEARMESH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONENABLE_OFFSET))(this);
		}

		::System::Void GenerateStripMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_GENERATESTRIPMESH_OFFSET))(this);
		}

		::System::Void OnSplineChange(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTRIPBAKER_ONSPLINECHANGE_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}
	};
}
