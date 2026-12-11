#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineObjectDrawer_RandomOffsetMode.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineObjectDrawer_RotationMode.h"

class BitonicSorter;
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CALCULATEBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0xB2F2170)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CHECKSETTINGSLEGAL_OFFSET UNITYSDK_OFFSET(0xB2F1F60)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_COMPUTEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xB2F1220)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_COMPUTETRANSPARENTSORTDATA_OFFSET UNITYSDK_OFFSET(0xB2F4A30)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATECOMPUTESHADERINSTANCE_OFFSET UNITYSDK_OFFSET(0xB2F4530)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATECURVETEXTURE_OFFSET UNITYSDK_OFFSET(0xB2F2570)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xB2F1400)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATESORTER_OFFSET UNITYSDK_OFFSET(0xB2F3B50)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATESPLINETEXTURE_OFFSET UNITYSDK_OFFSET(0xB2F29C0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xB2F1810)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB2F1AE0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ENSUREMPB_OFFSET UNITYSDK_OFFSET(0xB2F31E0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_FORCEREFRESH_OFFSET UNITYSDK_OFFSET(0xB2F52C0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_GET_ACCUMULATEDTIME_OFFSET UNITYSDK_OFFSET(0xB2F3C80)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_INITIALIZESPLINE_OFFSET UNITYSDK_OFFSET(0xB2F3470)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB2F2840)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB2F1920)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB2F4E40)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB2F3620)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xB2F3100)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB2F1CA0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xB2F28E0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_RESETDRAWER_OFFSET UNITYSDK_OFFSET(0xB2F1D80)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xB2F32B0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SETMATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0xB2F4790)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xB2F2FC0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATECOMPUTESHADERARGS_OFFSET UNITYSDK_OFFSET(0xB2F3C90)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATELENGTHRANGE_OFFSET UNITYSDK_OFFSET(0xB2F4CD0)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATESPLINEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xB2F0E10)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB2F4F60)
#define MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xB2F37D0)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineObjectDrawer_TypeDefinitionIndex = 7077;

	class SplineObjectDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 GRADIENT_TEXTURE_WIDTH = 0x200; // 0x0
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Int32 count; // 0x2C
		::System::Int32 minCount; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* mesh; // 0x38
		::UnityEngine::Material* material; // 0x40
		::UnityEngine::ComputeShader* splineDataCompute; // 0x48
		::UnityEngine::ComputeShader* sortingComputeShader; // 0x50
		::System::Boolean useTransparentSorting; // 0x58
		::System::Boolean useAwakeTime; // 0x59
		::System::Byte _padding1[0x2];
		::UnityEngine::Rendering::ShadowCastingMode castShadow; // 0x5C
		::System::Single seed; // 0x60
		::System::Single randomTimeShift; // 0x64
		::System::Single lengthRange; // 0x68
		::System::Boolean lengthRangeAffectCount; // 0x6C
		::System::Byte _padding2[0x3];
		::System::Single lengthRangeStart; // 0x70
		::System::Single startPosPower; // 0x74
		::miHoYo::HYG::Splines::SplineObjectDrawer_RotationMode rotationMode; // 0x78
		::System::Byte _padding3[0x4];
		::UnityEngine::AnimationCurve* scaleCurve; // 0x80
		::UnityEngine::Vector3 rotation; // 0x88
		::System::Single splineOffset; // 0x94
		::miHoYo::HYG::Splines::SplineObjectDrawer_RandomOffsetMode randomOffsetMode; // 0x98
		::System::Single randomOffset; // 0x9C
		::System::Single randomInnerOffset; // 0xA0
		::System::Single randomOuterOffset; // 0xA4
		::UnityEngine::Vector2 randomSpeedRange; // 0xA8
		::UnityEngine::Vector2 randomRotation; // 0xB0
		::UnityEngine::Vector2 randomRotationSpeed; // 0xB8
		::UnityEngine::Vector2 randomSizeRange; // 0xC0
		::System::Boolean useRamp; // 0xC8
		::System::Byte _padding4[0x7];
		::UnityEngine::Gradient* gradient; // 0xD0
		::System::Boolean _isClose; // 0xD8
		::System::Byte _padding5[0x3];
		::UnityEngine::Matrix4x4 _modelToWorldMatrix; // 0xDC
		::System::Byte _padding6[0x4];
		::UnityEngine::ComputeShader* _computeShaderInstance; // 0x120
		::UnityEngine::ComputeShader* _sortingComputeShaderInstance; // 0x128
		::UnityEngine::Bounds _bounds; // 0x130
		::UnityEngine::Texture2D* _gradientTexture; // 0x148
		::UnityEngine::Splines::Spline* _spline; // 0x150
		::System::Boolean _legal; // 0x158
		::System::Boolean _isTransparent; // 0x159
		::System::Byte _padding7[0x2];
		::System::Single _accumulatedTime; // 0x15C
		::UnityEngine::MaterialPropertyBlock* prop; // 0x160
		::System::Int32 _ModelToWorldMatrix; // 0x168
		::System::Int32 _SplineTex; // 0x16C
		::System::Int32 _CurveTex; // 0x170
		::System::Int32 _RandomTimeShift; // 0x174
		::System::Int32 _RandomOffset; // 0x178
		::System::Int32 _RandomLifeTime; // 0x17C
		::System::Int32 _RandomSpeed; // 0x180
		::System::Int32 _Rotation; // 0x184
		::System::Int32 _RandomRotation; // 0x188
		::System::Int32 _RandomRotationSpeed; // 0x18C
		::System::Int32 _RandomSize; // 0x190
		::System::Int32 _LengthRange; // 0x194
		::System::Int32 _Seed; // 0x198
		::System::Int32 _IsClose; // 0x19C
		::System::Int32 _Count; // 0x1A0
		::System::Int32 _UseSplineRotation; // 0x1A4
		::System::Int32 _UseSplineBillboard; // 0x1A8
		::System::Int32 _SplineTime; // 0x1AC
		::System::Int32 _SplineOffset; // 0x1B0
		::System::Int32 _StartPosPower; // 0x1B4
		::System::Int32 _ViewMatrix; // 0x1B8
		::System::Int32 _SetTransparent; // 0x1BC
		::System::Int32 _ExplosionCount; // 0x1C0
		::System::Int32 _curveTextureWidth; // 0x1C4
		::System::Int32 _splineTextureWidth; // 0x1C8
		::System::Byte _padding8[0x4];
		::UnityEngine::Texture2D* _curveTexture; // 0x1D0
		::UnityEngine::Texture2D* _splineTexture; // 0x1D8
		::UnityEngine::ComputeBuffer* _splineBuffer; // 0x1E0
		::UnityEngine::ComputeBuffer* _transparentDepthBuffer; // 0x1E8
		::UnityEngine::ComputeBuffer* _transparentSortedIndexBuffer; // 0x1F0
		::BitonicSorter* _sorter; // 0x1F8
		::UnityEngine::Camera* _renderCamera; // 0x200
		::UnityEngine::Rendering::LocalKeyword _hasTransparentKeyword; // 0x208
		::System::Boolean _isBoundDirty; // 0x220
		::System::Byte _padding9[0x7];
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0x228

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateSplineDataBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATESPLINEDATABUFFER_OFFSET))(this);
		}

		::System::Void CreateGradientTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATEGRADIENTTEXTURE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDESTROY_OFFSET))(this);
		}

		::System::Void CreateCurveTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATECURVETEXTURE_OFFSET))(this);
		}

		::System::Void CalculateBoundsInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CALCULATEBOUNDSINFO_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_OPENWIKI_OFFSET))(this);
		}

		::System::Int32 ComputeInstanceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_COMPUTEINSTANCECOUNT_OFFSET))(this);
		}

		::System::Void CreateSplineTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATESPLINETEXTURE_OFFSET))(this);
		}

		::System::Void SetUpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SETUPCAMERA_OFFSET))(this);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}

		::System::Void EnsureMPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ENSUREMPB_OFFSET))(this);
		}

		::System::Void DestroyTexture(::UnityEngine::Texture2D*& F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_DESTROYTEXTURE_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void InitializeSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_INITIALIZESPLINE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONENABLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_DISPOSE_OFFSET))(this);
		}

		::System::Void CreateSorter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATESORTER_OFFSET))(this);
		}

		::System::Single get_AccumulatedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_GET_ACCUMULATEDTIME_OFFSET))(this);
		}

		::System::Void UpdateComputeShaderArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATECOMPUTESHADERARGS_OFFSET))(this);
		}

		::System::Boolean CheckSettingsLegal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CHECKSETTINGSLEGAL_OFFSET))(this);
		}

		::System::Void ResetDrawer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_RESETDRAWER_OFFSET))(this);
		}

		::System::Void ComputeTransparentSortData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_COMPUTETRANSPARENTSORTDATA_OFFSET))(this);
		}

		::System::Void CreateComputeShaderInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_CREATECOMPUTESHADERINSTANCE_OFFSET))(this);
		}

		::System::Void UpdateLengthRange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATELENGTHRANGE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SAFEDESTROY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_UPDATE_OFFSET))(this);
		}

		::System::Void SetMaterialProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_SETMATERIALPROPERTY_OFFSET))(this);
		}

		::System::Void ForceRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEOBJECTDRAWER_FORCEREFRESH_OFFSET))(this);
		}
	};
}
