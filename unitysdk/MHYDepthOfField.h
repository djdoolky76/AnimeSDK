#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class MHYDepthOfFieldQualityParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class Vector2Parameter; }

#define MHYDEPTHOFFIELD_CONVERTTOMOTIONBLURPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14E20AD0)
#define MHYDEPTHOFFIELD_GETCLAMPEDFOCUSDISTANCE_OFFSET UNITYSDK_OFFSET(0x14E20A10)
#define MHYDEPTHOFFIELD_GETCOCFROMDEPTH_OFFSET UNITYSDK_OFFSET(0x14E20B90)
#define MHYDEPTHOFFIELD_GETDEPTHFROMCOC_OFFSET UNITYSDK_OFFSET(0x14E20710)
#define MHYDEPTHOFFIELD_GETINFINITYCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x14E209D0)
#define MHYDEPTHOFFIELD_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E20A20)
#define MHYDEPTHOFFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14E20720)

inline static constexpr unsigned int MHYDepthOfField_TypeDefinitionIndex = 47881;

class MHYDepthOfField : public ::CustomPostProcessVolumeComponent
{
public:
	// static const ::System::Single sensorWidth; // 0x0
	// static const ::System::Single focalLength; // 0x0
	// static const ::System::Single minFocusdistance; // 0x0
	::MHYDepthOfFieldQualityParameter* quality; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* focusDistance; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* fStop; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* focusRangeForward; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* focusRangeBackward; // 0x58
	::UnityEngine::Rendering::ClampedFloatParameter* foregroundBlurRadiusScale; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* backgroundBlurRadiusScale; // 0x68
	::UnityEngine::Rendering::BoolParameter* debugCocRange; // 0x70
	::UnityEngine::Rendering::Vector2Parameter* tiltShiftBlurCenter; // 0x78
	::UnityEngine::Rendering::Vector2Parameter* tiltShiftBlurScale; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* tiltShiftBlurIntensity; // 0x88
	::UnityEngine::Rendering::ClampedFloatParameter* tiltShiftBlurSmoothness; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD__CTOR_OFFSET))(this);
	}

	static ::System::Single GetDepthFromCoc(::System::Single BAD988119F5565FC, ::System::Single E677FE32E1250767, ::System::Single EEC50A65D41C96E9)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_GETDEPTHFROMCOC_OFFSET))(BAD988119F5565FC, E677FE32E1250767, EEC50A65D41C96E9);
	}

	static ::System::Single GetInfinityCocRadius(::System::Single A9BCEFBD6D1D8460, ::System::Single E677FE32E1250767, ::System::Single BD695E3168E6995C)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_GETINFINITYCOCRADIUS_OFFSET))(A9BCEFBD6D1D8460, E677FE32E1250767, BD695E3168E6995C);
	}

	static ::System::Single GetClampedFocusDistance(::System::Single F709BAB24CC26DA8)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_GETCLAMPEDFOCUSDISTANCE_OFFSET))(F709BAB24CC26DA8);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_ISACTIVE_OFFSET))(this);
	}

	static ::System::Void ConvertToMotionBlurParameters(::System::Single A9BCEFBD6D1D8460, ::System::Single F709BAB24CC26DA8, ::System::Single BD695E3168E6995C, ::System::Single& B92A4DAE771535B2, ::System::Single& EE0DFAFF602A49A8, ::System::Single& A82F58960B87B1B4, ::System::Single& FDC280EB064B52DE, ::System::Single& BDE6EB925AB7520D)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_CONVERTTOMOTIONBLURPARAMETERS_OFFSET))(A9BCEFBD6D1D8460, F709BAB24CC26DA8, BD695E3168E6995C, B92A4DAE771535B2, EE0DFAFF602A49A8, A82F58960B87B1B4, FDC280EB064B52DE, BDE6EB925AB7520D);
	}

	static ::System::Single GetCoCFromDepth(::System::Single E3BFEC822C6B4AC6, ::System::Single E677FE32E1250767, ::System::Single EEC50A65D41C96E9)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELD_GETCOCFROMDEPTH_OFFSET))(E3BFEC822C6B4AC6, E677FE32E1250767, EEC50A65D41C96E9);
	}
};
