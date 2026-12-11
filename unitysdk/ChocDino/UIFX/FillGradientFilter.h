#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FillGradientBlendMode.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/GradientColorSpace.h"
#include "unitysdk/ChocDino/UIFX/GradientLerp.h"
#include "unitysdk/ChocDino/UIFX/GradientShape.h"
#include "unitysdk/ChocDino/UIFX/GradientWrap.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_FILLGRADIENTFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD807390)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD808B80)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD808850)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_CENTERX_OFFSET UNITYSDK_OFFSET(0xD808810)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_CENTERY_OFFSET UNITYSDK_OFFSET(0xD8072D0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_COLORSPACE_OFFSET UNITYSDK_OFFSET(0xD808910)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_DIAGONALFLIP_OFFSET UNITYSDK_OFFSET(0xD807440)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_DITHER_OFFSET UNITYSDK_OFFSET(0xD808BB0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD808820)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD808870)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_LERPMODE_OFFSET UNITYSDK_OFFSET(0xD8072C0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_LINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD808860)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD808F30)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD808F40)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_REPEATCENTER_OFFSET UNITYSDK_OFFSET(0xD807420)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_REPEAT_OFFSET UNITYSDK_OFFSET(0xD807430)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD8072E0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xD808F20)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0xD8072F0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_GRADIENTTOARRAYS_OFFSET UNITYSDK_OFFSET(0xD808150)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_HASSCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD808830)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD808EE0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_RESETSCROLL_OFFSET UNITYSDK_OFFSET(0xD807290)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD807690)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0xD808920)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_CENTERX_OFFSET UNITYSDK_OFFSET(0xD808DC0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_CENTERY_OFFSET UNITYSDK_OFFSET(0xD8074E0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_COLORSPACE_OFFSET UNITYSDK_OFFSET(0xD807570)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_DIAGONALFLIP_OFFSET UNITYSDK_OFFSET(0xD8073A0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_DITHER_OFFSET UNITYSDK_OFFSET(0xD807600)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD808CD0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD808C50)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_LERPMODE_OFFSET UNITYSDK_OFFSET(0xD807300)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_LINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD808D30)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xD808880)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xD808E50)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_REPEATCENTER_OFFSET UNITYSDK_OFFSET(0xD807450)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_REPEAT_OFFSET UNITYSDK_OFFSET(0xD808F50)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD808BC0)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0xD808780)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0xD807200)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD808C60)
#define CHOCDINO_UIFX_FILLGRADIENTFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8089B0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillGradientFilter_TypeDefinitionIndex = 57899;

	class FillGradientFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::Int32 MaxUnityGradientStops = 0x8; // 0x0
		// static const ::System::String* BlendShaderPath; // 0x0
		::ChocDino::UIFX::GradientShape _gradientShape; // 0x1A8
		::System::Boolean _diagonalFlip; // 0x1AC
		::System::Byte _padding0[0x3];
		::System::Single _gradientLinearAngle; // 0x1B0
		::System::Single _gradientCenterX; // 0x1B4
		::System::Single _gradientCenterY; // 0x1B8
		::System::Single _gradientRadius; // 0x1BC
		::UnityEngine::Gradient* _gradient; // 0x1C0
		::ChocDino::UIFX::GradientLerp _gradientLerp; // 0x1C8
		::ChocDino::UIFX::GradientColorSpace _gradientColorSpace; // 0x1CC
		::ChocDino::UIFX::GradientWrap _gradientWrap; // 0x1D0
		::System::Single _gradientDither; // 0x1D4
		::System::Single _gradientScale; // 0x1D8
		::System::Single _gradientScaleCenter; // 0x1DC
		::System::Single _gradientOffset; // 0x1E0
		::System::Single _scrollSpeed; // 0x1E4
		::ChocDino::UIFX::FillGradientBlendMode _blendMode; // 0x1E8
		::System::Boolean _IsPreviewScroll_k__BackingField; // 0x1EC
		::System::Byte _padding1[0x3];
		::System::Single _scroll; // 0x1F0
		::System::Byte _padding2[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* _colorKeys; // 0x1F8
		::Il2CppArray<::UnityEngine::Vector4>* _alphaKeys; // 0x200

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_WrapMode(::ChocDino::UIFX::GradientWrap E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GradientWrap))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_WRAPMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_RESETSCROLL_OFFSET))(this);
		}

		::ChocDino::UIFX::GradientLerp get_LerpMode()
		{
			return ((::ChocDino::UIFX::GradientLerp(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_LERPMODE_OFFSET))(this);
		}

		::System::Single get_CenterY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_CENTERY_OFFSET))(this);
		}

		::System::Single get_ScrollSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_SCROLLSPEED_OFFSET))(this);
		}

		::ChocDino::UIFX::GradientWrap get_WrapMode()
		{
			return ((::ChocDino::UIFX::GradientWrap(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_WRAPMODE_OFFSET))(this);
		}

		::System::Void set_LerpMode(::ChocDino::UIFX::GradientLerp E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GradientLerp))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_LERPMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_DiagonalFlip(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_DIAGONALFLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_RepeatCenter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_REPEATCENTER_OFFSET))(this);
		}

		::System::Single get_Repeat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_REPEAT_OFFSET))(this);
		}

		::System::Boolean get_DiagonalFlip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_DIAGONALFLIP_OFFSET))(this);
		}

		::System::Void set_RepeatCenter(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_REPEATCENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CenterY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_CENTERY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorSpace(::ChocDino::UIFX::GradientColorSpace E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GradientColorSpace))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_COLORSPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Dither(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_DITHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void set_Shape(::ChocDino::UIFX::GradientShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GradientShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_SHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_CenterX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_CENTERX_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_Gradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_GRADIENT_OFFSET))(this);
		}

		::System::Boolean HasScrollSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_HASSCROLLSPEED_OFFSET))(this);
		}

		::ChocDino::UIFX::FillGradientBlendMode get_BlendMode()
		{
			return ((::ChocDino::UIFX::FillGradientBlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_BLENDMODE_OFFSET))(this);
		}

		::System::Single get_LinearAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_LINEARANGLE_OFFSET))(this);
		}

		::System::Boolean get_IsPreviewScroll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_ISPREVIEWSCROLL_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::GradientColorSpace get_ColorSpace()
		{
			return ((::ChocDino::UIFX::GradientColorSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_COLORSPACE_OFFSET))(this);
		}

		::System::Void set_BlendMode(::ChocDino::UIFX::FillGradientBlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FillGradientBlendMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_BLENDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Single get_Dither()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_DITHER_OFFSET))(this);
		}

		::System::Void set_ScrollSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_SCROLLSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GradientToArrays()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GRADIENTTOARRAYS_OFFSET))(this);
		}

		::System::Void set_IsPreviewScroll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_ISPREVIEWSCROLL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_UPDATE_OFFSET))(this);
		}

		::System::Void set_Gradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_GRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LinearAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_LINEARANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CenterX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_CENTERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_ONENABLE_OFFSET))(this);
		}

		::ChocDino::UIFX::GradientShape get_Shape()
		{
			return ((::ChocDino::UIFX::GradientShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_SHAPE_OFFSET))(this);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_OFFSET_OFFSET))(this);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_GET_RADIUS_OFFSET))(this);
		}

		::System::Void set_Repeat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLGRADIENTFILTER_SET_REPEAT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
