#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineBillboardDrawer_RandomOffsetMode.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ACQUIRECACHEDMESH_OFFSET UNITYSDK_OFFSET(0xB630DD0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CALCULATEBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0xB62F0D0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CHECKSETTINGSLEGAL_OFFSET UNITYSDK_OFFSET(0xB631530)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATECURVETEXTURE_OFFSET UNITYSDK_OFFSET(0xB630960)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xB630F50)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATESPLINETEXTURE_OFFSET UNITYSDK_OFFSET(0xB62F940)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xB630270)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB630190)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ENSUREMPB_OFFSET UNITYSDK_OFFSET(0xB62E850)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_FORCEREFRESH_OFFSET UNITYSDK_OFFSET(0xB62EA80)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_INITIALIZESPLINE_OFFSET UNITYSDK_OFFSET(0xB6307B0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB631360)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB62FFD0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB6305F0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB630440)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xB62F860)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB62FF20)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_RELEASECACHEDMESH_OFFSET UNITYSDK_OFFSET(0xB62E920)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_RESETDRAWER_OFFSET UNITYSDK_OFFSET(0xB62EB20)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATELENGTHRANGE_OFFSET UNITYSDK_OFFSET(0xB630710)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB62F330)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB62ECE0)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB630C30)
#define MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xB631400)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineBillboardDrawer_TypeDefinitionIndex = 8271;

	class SplineBillboardDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__id_RandomSpeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EA4, 1);
		}
		static ::System::Int32* StaticGet__id_ExplosionCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EA8, 1);
		}
		static ::System::Int32* StaticGet__id_RandomOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EAC, 1);
		}
		static ::System::Int32* StaticGet__id_SplineTime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EB0, 1);
		}
		static ::System::Int32* StaticGet__id_RandomOuterOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EB4, 1);
		}
		static ::System::Int32* StaticGet__id_RandomOffsetMode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EB8, 1);
		}
		static ::System::Int32* StaticGet__id_Count()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EBC, 1);
		}
		static ::System::Int32* StaticGet__id_CurveTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EC0, 1);
		}
		static ::System::Int32* StaticGet__id_GradientTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EC4, 1);
		}
		static ::System::Int32* StaticGet__id_IsClose()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EC8, 1);
		}
		static ::System::Int32* StaticGet__id_RandomSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7ECC, 1);
		}
		static ::System::Int32* StaticGet__id_SplineTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7ED0, 1);
		}
		static ::System::Int32* StaticGet__id_Seed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7ED4, 1);
		}
		static ::System::Int32* StaticGet__id_ModelToWorldMatrix()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7ED8, 1);
		}
		static ::System::Int32* StaticGet__id_StartPosPower()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EDC, 1);
		}
		static ::System::Int32* StaticGet__id_UseRamp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EE0, 1);
		}
		static ::System::Int32* StaticGet__id_SplineOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EE4, 1);
		}
		static ::System::Int32* StaticGet__id_LengthRange()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EE8, 1);
		}
		static ::System::Int32* StaticGet__id_RandomInnerOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SplineBillboardDrawer_TypeDefinitionIndex)->GetStaticField(0x7EEC, 1);
		}
		// static const ::System::Int32 SPLINE_TEXTURE_WIDTH = 0x400; // 0x0
		// static const ::System::Int32 CURVE_TEXTURE_WIDTH = 0x100; // 0x0
		// static const ::System::Int32 GRADIENT_TEXTURE_WIDTH = 0x200; // 0x0
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 count; // 0x2C
		::UnityEngine::Material* material; // 0x30
		::UnityEngine::Rendering::ShadowCastingMode castShadow; // 0x38
		::System::Boolean useAwakeTime; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single seed; // 0x40
		::System::Single lengthRange; // 0x44
		::System::Single startPosPower; // 0x48
		::System::Single splineOffset; // 0x4C
		::UnityEngine::Vector2 randomSpeedRange; // 0x50
		::UnityEngine::Vector2 randomSizeRange; // 0x58
		::miHoYo::HYG::Splines::SplineBillboardDrawer_RandomOffsetMode randomOffsetMode; // 0x60
		::System::Single randomOffset; // 0x64
		::System::Single randomInnerOffset; // 0x68
		::System::Single randomOuterOffset; // 0x6C
		::UnityEngine::AnimationCurve* scaleCurve; // 0x70
		::System::Boolean useRamp; // 0x78
		::System::Byte _padding1[0x7];
		::UnityEngine::Gradient* gradient; // 0x80
		::System::Boolean _isClose; // 0x88
		::System::Byte _padding2[0x3];
		::UnityEngine::Bounds _bounds; // 0x8C
		::System::Byte _padding3[0x4];
		::UnityEngine::Splines::Spline* _spline; // 0xA8
		::System::Boolean _legal; // 0xB0
		::System::Boolean _isBoundDirty; // 0xB1
		::System::Byte _padding4[0x2];
		::System::Single _accumulatedTime; // 0xB4
		::UnityEngine::Matrix4x4 _lastSplineMatrix; // 0xB8
		::UnityEngine::Mesh* _cachedMesh; // 0xF8
		::System::Int32 _currentTier; // 0x100
		::System::Byte _padding5[0x4];
		::UnityEngine::Texture2D* _splineTexture; // 0x108
		::UnityEngine::Texture2D* _curveTexture; // 0x110
		::UnityEngine::Texture2D* _gradientTexture; // 0x118
		::UnityEngine::MaterialPropertyBlock* _prop; // 0x120

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER__CTOR_OFFSET))(this);
		}

		::System::Void EnsureMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ENSUREMPB_OFFSET))(this);
		}

		::System::Void ReleaseCachedMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_RELEASECACHEDMESH_OFFSET))(this);
		}

		::System::Void ForceRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_FORCEREFRESH_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATE_OFFSET))(this);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void UpdateMaterialProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATEMATERIALPROPERTIES_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDISABLE_OFFSET))(this);
		}

		::System::Void DestroyTexture(::UnityEngine::Texture2D*& F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_DESTROYTEXTURE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void CreateSplineTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATESPLINETEXTURE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONENABLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_DISPOSE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void UpdateLengthRange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_UPDATELENGTHRANGE_OFFSET))(this);
		}

		::System::Void InitializeSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_INITIALIZESPLINE_OFFSET))(this);
		}

		::System::Void CreateCurveTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATECURVETEXTURE_OFFSET))(this);
		}

		::System::Void AcquireCachedMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ACQUIRECACHEDMESH_OFFSET))(this);
		}

		::System::Void CreateGradientTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CREATEGRADIENTTEXTURE_OFFSET))(this);
		}

		::System::Void CalculateBoundsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CALCULATEBOUNDSINFO_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ResetDrawer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_RESETDRAWER_OFFSET))(this);
		}

		::System::Boolean CheckSettingsLegal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEBILLBOARDDRAWER_CHECKSETTINGSLEGAL_OFFSET))(this);
		}
	};
}
