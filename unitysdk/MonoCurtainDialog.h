#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MONOCURTAINDIALOG_CHECKRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB545BC0)
#define MONOCURTAINDIALOG_CLOSEBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0xB5461E0)
#define MONOCURTAINDIALOG_CLOSEOPENCURTAIN_OFFSET UNITYSDK_OFFSET(0xB546330)
#define MONOCURTAINDIALOG_GETBLACKSCREENCOLOR_OFFSET UNITYSDK_OFFSET(0xB545D10)
#define MONOCURTAINDIALOG_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0xB546680)
#define MONOCURTAINDIALOG_GET_ISBLACKSCREENIMAGEACTIVE_OFFSET UNITYSDK_OFFSET(0xB546320)
#define MONOCURTAINDIALOG_SETACTIVEBLACKSCREEN_OFFSET UNITYSDK_OFFSET(0xB545AE0)
#define MONOCURTAINDIALOG_SETACTIVEOPENCURTAIN_OFFSET UNITYSDK_OFFSET(0xB545F80)
#define MONOCURTAINDIALOG_SETBLACKSCREENALPHA_OFFSET UNITYSDK_OFFSET(0xB546090)
#define MONOCURTAINDIALOG_SETBLACKSCREENCOLOR_OFFSET UNITYSDK_OFFSET(0xB5459F0)
#define MONOCURTAINDIALOG_SETCURTAINHEIGHT_OFFSET UNITYSDK_OFFSET(0xB546760)
#define MONOCURTAINDIALOG_SETOPENCURTAINCOLOR_OFFSET UNITYSDK_OFFSET(0xB545E50)
#define MONOCURTAINDIALOG_START_OFFSET UNITYSDK_OFFSET(0xB546280)
#define MONOCURTAINDIALOG_UPDATEOPENCURTAIN_OFFSET UNITYSDK_OFFSET(0xB5463D0)
#define MONOCURTAINDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0xB546980)

inline static constexpr unsigned int MonoCurtainDialog_TypeDefinitionIndex = 7855;

class MonoCurtainDialog : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::UI::Image* _image; // 0x20
	::UnityEngine::UI::Image* _imageTop; // 0x28
	::UnityEngine::UI::Image* _imageBottom; // 0x30
	::UnityEngine::AnimationCurve* curve; // 0x38
	::System::Single _startCurtainHeight; // 0x40
	::System::Single _targetCurtainHeight; // 0x44
	::System::Boolean _isBlackScreenActive; // 0x48
	::System::Boolean _isOpCurtainActive; // 0x49
	::System::Byte _padding0[0x6];
	::UnityEngine::RectTransform* _rectTransform; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG__CTOR_OFFSET))(this);
	}

	::System::Void SetBlackScreenColor(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETBLACKSCREENCOLOR_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Void CheckRectTransform()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_CHECKRECTTRANSFORM_OFFSET))(this);
	}

	::UnityEngine::Color GetBlackScreenColor()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_GETBLACKSCREENCOLOR_OFFSET))(this);
	}

	::System::Void SetOpenCurtainColor(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETOPENCURTAINCOLOR_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Void SetBlackScreenAlpha(::System::Single BF834F5665C88EA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETBLACKSCREENALPHA_OFFSET))(this, BF834F5665C88EA2);
	}

	::System::Void SetActiveBlackScreen(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETACTIVEBLACKSCREEN_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void CloseBlackScreen()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_CLOSEBLACKSCREEN_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_START_OFFSET))(this);
	}

	::System::Boolean get_IsBlackScreenImageActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_GET_ISBLACKSCREENIMAGEACTIVE_OFFSET))(this);
	}

	::System::Void SetActiveOpenCurtain(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETACTIVEOPENCURTAIN_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void CloseOpenCurtain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_CLOSEOPENCURTAIN_OFFSET))(this);
	}

	::System::Void UpdateOpenCurtain(::System::Single BB591F2A9CAB7859, ::System::Single AA881D08EE9F4616, ::System::Single B3EF09B628A4BDCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_UPDATEOPENCURTAIN_OFFSET))(this, BB591F2A9CAB7859, AA881D08EE9F4616, B3EF09B628A4BDCF);
	}

	::System::Single GetCurveValue(::System::Single E195662459BB85EA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_GETCURVEVALUE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void SetCurtainHeight(::System::Single AA881D08EE9F4616)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MONOCURTAINDIALOG_SETCURTAINHEIGHT_OFFSET))(this, AA881D08EE9F4616);
	}
};
