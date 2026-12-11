#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATEBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0xD48ED40)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATECDF_OFFSET UNITYSDK_OFFSET(0xD490E70)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATEICDF_OFFSET UNITYSDK_OFFSET(0xD48E720)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CHECKSETTINGSLEGAL_OFFSET UNITYSDK_OFFSET(0xD48E0B0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATECOMPUTESHADERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD48E5A0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD48E9B0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATESPLINETEXTURE_OFFSET UNITYSDK_OFFSET(0xD48EF20)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xD48FF10)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD490670)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_INITIALIZESPLINE_OFFSET UNITYSDK_OFFSET(0xD48E3F0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ISOWNEDTEXTURE_OFFSET UNITYSDK_OFFSET(0xD48FD90)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD4912A0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD4904B0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD490D50)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD490A60)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xD490850)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD490410)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xD490330)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_RESETDRAWER_OFFSET UNITYSDK_OFFSET(0xD48DF40)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xD48FBD0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_SAVETEXTURE_OFFSET UNITYSDK_OFFSET(0xD490930)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_SETMATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0xD48F9C0)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD48DE90)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATECOMPUTESHADERARGS_OFFSET UNITYSDK_OFFSET(0xD48F500)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATESPLINEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xD490020)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATE_OFFSET UNITYSDK_OFFSET(0xD491200)
#define MIHOYO_HYG_SPLINES_SPLINESTARRING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4909D0)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineStarRing_TypeDefinitionIndex = 18636;

	class SplineStarRing : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 DENSITY_TEXTURE_WIDTH = 0x400; // 0x0
		// static const ::System::Int32 GRADIENT_TEXTURE_WIDTH = 0x200; // 0x0
		// static const ::System::Int32 SPLINE_TEXTURE_WIDTH = 0x800; // 0x0
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 count; // 0x2C
		::UnityEngine::Mesh* mesh; // 0x30
		::UnityEngine::Material* material; // 0x38
		::UnityEngine::ComputeShader* splineStarRingCompute; // 0x40
		::UnityEngine::Rendering::ShadowCastingMode castShadow; // 0x48
		::System::Single seed; // 0x4C
		::System::Single randomWidthOffset; // 0x50
		::System::Single randomHeightOffset; // 0x54
		::UnityEngine::Vector2 randomSpeedRange; // 0x58
		::UnityEngine::Vector2 randomRotationSpeed; // 0x60
		::UnityEngine::Vector2 randomSizeRange; // 0x68
		::System::Boolean useExternalRamp; // 0x70
		::System::Byte _padding0[0x7];
		::UnityEngine::Gradient* gradient; // 0x78
		::System::String* saveAssetPath; // 0x80
		::UnityEngine::Texture2D* externalGradientTexture; // 0x88
		::UnityEngine::ComputeShader* _splineStarRingComputeInstance; // 0x90
		::UnityEngine::Texture2D* _cdfTexture; // 0x98
		::UnityEngine::Texture2D* _gradientTexture; // 0xA0
		::UnityEngine::RenderTexture* _icdfTexture; // 0xA8
		::UnityEngine::Texture2D* _splineTexture; // 0xB0
		::UnityEngine::Splines::Spline* _spline; // 0xB8
		::System::Boolean _isClose; // 0xC0
		::System::Byte _padding1[0x3];
		::UnityEngine::Bounds _bounds; // 0xC4
		::System::Boolean _legal; // 0xDC
		::System::Boolean _isBoundDirty; // 0xDD
		::System::Byte _padding2[0x2];
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0xE0
		::UnityEngine::MaterialPropertyBlock* _prop; // 0xE8
		::UnityEngine::ComputeBuffer* _splineBuffer; // 0xF0
		::UnityEngine::Camera* _renderCamera; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING__CTOR_OFFSET))(this);
		}

		::System::Void SetUpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_SETUPCAMERA_OFFSET))(this);
		}

		::System::Void ResetDrawer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_RESETDRAWER_OFFSET))(this);
		}

		::System::Void CreateComputeShaderInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATECOMPUTESHADERINSTANCE_OFFSET))(this);
		}

		::System::Void CreateGradientTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATEGRADIENTTEXTURE_OFFSET))(this);
		}

		::System::Void CreateSplineTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CREATESPLINETEXTURE_OFFSET))(this);
		}

		::System::Void UpdateSplineDataBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATESPLINEDATABUFFER_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_OPENWIKI_OFFSET))(this);
		}

		::System::Void InitializeSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_INITIALIZESPLINE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}

		::System::Void SaveTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_SAVETEXTURE_OFFSET))(this);
		}

		::System::Void DestroyTexture(::UnityEngine::Texture2D*& F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_DESTROYTEXTURE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONENABLE_OFFSET))(this);
		}

		::System::Void UpdateComputeShaderArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATECOMPUTESHADERARGS_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void CalculateICDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATEICDF_OFFSET))(this);
		}

		::System::Boolean IsOwnedTexture(::UnityEngine::Texture2D* F9EA9852BE79F52C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ISOWNEDTEXTURE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_SAFEDESTROY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void SetMaterialProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_SETMATERIALPROPERTY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_ONDESTROY_OFFSET))(this);
		}

		::System::Void CalculateBoundsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATEBOUNDSINFO_OFFSET))(this);
		}

		::System::Void CalculateCDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CALCULATECDF_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_DISPOSE_OFFSET))(this);
		}

		::System::Boolean CheckSettingsLegal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTARRING_CHECKSETTINGSLEGAL_OFFSET))(this);
		}
	};
}
