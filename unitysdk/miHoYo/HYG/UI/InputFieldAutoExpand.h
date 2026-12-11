#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace TMPro { class TMP_FontAsset; }
namespace TMPro { class TMP_Text; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace miHoYo::HYG::UI { class InputFieldEx; }

#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_AWAKE_OFFSET UNITYSDK_OFFSET(0xD4EF950)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_ENSUREREFS_OFFSET UNITYSDK_OFFSET(0xD4EF9F0)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD4EFBF0)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD4F0200)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_REBUILDLAYOUT_OFFSET UNITYSDK_OFFSET(0xD4EF790)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RECALCULATEHEIGHT_OFFSET UNITYSDK_OFFSET(0xD4EF010)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RESOLVEREBUILDTARGET_OFFSET UNITYSDK_OFFSET(0xD4F0560)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RESTORETEXTPARSESTATE_OFFSET UNITYSDK_OFFSET(0xD4EF5E0)
#define MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F08F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int InputFieldAutoExpand_TypeDefinitionIndex = 18870;

	class InputFieldAutoExpand : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 WidthLockPriority = 0x2; // 0x0
		::System::Single _minHeight; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::UI::InputFieldEx* _inputField; // 0x28
		::UnityEngine::UI::LayoutElement* _layoutElement; // 0x30
		::System::Single _metricsOneLine; // 0x38
		::System::Single _metricsPerLine; // 0x3C
		::TMPro::TMP_FontAsset* _metricsFont; // 0x40
		::System::Single _metricsFontSize; // 0x48
		::System::Single _metricsWidth; // 0x4C
		::System::Boolean _metricsValid; // 0x50
		::System::Byte _padding1[0x7];
		::UnityEngine::RectTransform* _rebuildTarget; // 0x58
		::System::Single _lastHeight; // 0x60
		::System::Byte _padding2[0x4];
		::System::String* _lastText; // 0x68
		::System::String* _lastComposition; // 0x70
		::System::Boolean _forceNextRecalc; // 0x78
		::System::Byte _padding3[0x3];
		::System::Single _lastWidth; // 0x7C
		::TMPro::TMP_FontAsset* _lastFont; // 0x80
		::System::Single _lastFontSize; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND__CTOR_OFFSET))(this);
		}

		::System::Void RecalculateHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RECALCULATEHEIGHT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_LATEUPDATE_OFFSET))(this);
		}

		::System::Void RestoreTextParseState(::TMPro::TMP_Text* B836068708513E1E)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_Text*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RESTORETEXTPARSESTATE_OFFSET))(this, B836068708513E1E);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_ONENABLE_OFFSET))(this);
		}

		::System::Void EnsureRefs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_ENSUREREFS_OFFSET))(this);
		}

		::System::Void RebuildLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_REBUILDLAYOUT_OFFSET))(this);
		}

		::UnityEngine::RectTransform* ResolveRebuildTarget()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INPUTFIELDAUTOEXPAND_RESOLVEREBUILDTARGET_OFFSET))(this);
		}
	};
}
