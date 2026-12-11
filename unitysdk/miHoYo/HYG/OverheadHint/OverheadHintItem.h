#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B6AD4FD6B6F31CA5.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/HintItemState.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/RangeAlgorithm.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/TargetTrackingType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tween; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::OverheadHint { class OverheadHintComponent; }
namespace miHoYo::HYG::UI { class UIAnimationHelper; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_CALCULATEELLIPSERANGE_OFFSET UNITYSDK_OFFSET(0xA27FA30)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_CALCULATERECTRANGE_OFFSET UNITYSDK_OFFSET(0xA280B60)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETCURRENTORDEROFFSET_OFFSET UNITYSDK_OFFSET(0xA27F990)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETHIEGHT_OFFSET UNITYSDK_OFFSET(0xA27E710)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETOWNHEIGHT_OFFSET UNITYSDK_OFFSET(0xA27EBD0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GET_INSID_OFFSET UNITYSDK_OFFSET(0xA280F00)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_INIT_OFFSET UNITYSDK_OFFSET(0xA27F3F0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISOUTOFRECTANGLETRACKINGRANGE_OFFSET UNITYSDK_OFFSET(0xA27F1B0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISREMOVEANIMOVER_OFFSET UNITYSDK_OFFSET(0xA27F8F0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISREMOVE_OFFSET UNITYSDK_OFFSET(0xA27F850)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA280570)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA280DB0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_PLAYENTERANIM_OFFSET UNITYSDK_OFFSET(0xA27F5D0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_PLAYEXITANIM_OFFSET UNITYSDK_OFFSET(0xA27EC70)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REFRESHHINTSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xA2811D0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REMOVE_OFFSET UNITYSDK_OFFSET(0xA280F90)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REPORTBUBBLEVISIBILITYIFCHANGED_OFFSET UNITYSDK_OFFSET(0xA280250)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_RESET_OFFSET UNITYSDK_OFFSET(0xA27FDF0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETHINTITEMSTATE_OFFSET UNITYSDK_OFFSET(0xA27EF50)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETPOS_OFFSET UNITYSDK_OFFSET(0xA280700)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xA27FF60)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SET_INSID_OFFSET UNITYSDK_OFFSET(0xA27F5C0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_UPDATEHEIGHT_OFFSET UNITYSDK_OFFSET(0xA27E9B0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA281120)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_0_OFFSET UNITYSDK_OFFSET(0xA280420)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_1_OFFSET UNITYSDK_OFFSET(0xA27F1A0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_2_OFFSET UNITYSDK_OFFSET(0xA2806F0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__PLAYEXITANIM_B__44_0_OFFSET UNITYSDK_OFFSET(0xA280430)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintItem_TypeDefinitionIndex = 24350;

	class OverheadHintItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 _order; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 _entityId; // 0x28
		::System::Single _orderOffset; // 0x30
		::System::Single _hieght; // 0x34
		::System::Single _ownHieght; // 0x38
		::System::Single _curDistance; // 0x3C
		::System::Single _hideDistance; // 0x40
		::System::Single _cacheOrderOffset; // 0x44
		::DG::Tweening::Tween* _orderOffsetDT; // 0x48
		::miHoYo::HYG::UI::UIAnimationHelper* _animationHelper; // 0x50
		::UnityEngine::RectTransform* _uiRect; // 0x58
		::miHoYo::HYG::OverheadHint::HintItemState _hintItemState; // 0x60
		::miHoYo::HYG::OverheadHint::HintItemState _cacheState; // 0x64
		::System::Boolean _isInit; // 0x68
		::System::Boolean _isTrackingOutOfSight; // 0x69
		::System::Boolean _isHintVisible; // 0x6A
		::System::Boolean _hasReportedBubbleVisibility; // 0x6B
		::System::Boolean _lastReportedBubbleVisibility; // 0x6C
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::OverheadHint::TargetTrackingType trackingType; // 0x70
		::miHoYo::HYG::OverheadHint::RangeAlgorithm rangeAlgorithm; // 0x74
		::UnityEngine::RectTransform* trackingRange; // 0x78
		::UnityEngine::RectTransform* ellipseClampingRange; // 0x80
		::System::Boolean ignoreOtherItemOffset; // 0x88
		::System::Byte _padding2[0x3];
		::System::Single fixedOffset; // 0x8C
		::System::Boolean isSingle; // 0x90
		::System::Byte _padding3[0x3];
		::System::UInt32 sortOrder; // 0x94
		::System::Collections::Generic::List_1<::miHoYo::HYG::OverheadHint::OverheadHintComponent*>* components; // 0x98
		::B6AD4FD6B6F31CA5 _componentDataCache; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__CTOR_OFFSET))(this);
		}

		::System::Single GetHieght(::System::Int32 A49D34EC4D431153, ::System::Single A840A159E41CE9AB, ::System::Boolean F67ED8D6AA63C167)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETHIEGHT_OFFSET))(this, A49D34EC4D431153, A840A159E41CE9AB, F67ED8D6AA63C167);
		}

		::System::Single GetOwnHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETOWNHEIGHT_OFFSET))(this);
		}

		::System::Void UpdateHeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_UPDATEHEIGHT_OFFSET))(this);
		}

		::System::Void PlayExitAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_PLAYEXITANIM_OFFSET))(this);
		}

		::System::Void _GetHieght_b__41_1(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Boolean IsOutOfRectangleTrackingRange(::UnityEngine::RectTransform* EA9A25BE30EA95E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISOUTOFRECTANGLETRACKINGRANGE_OFFSET))(this, EA9A25BE30EA95E6);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_INIT_OFFSET))(this);
		}

		::System::Void PlayEnterAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_PLAYENTERANIM_OFFSET))(this);
		}

		::System::Boolean IsRemove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISREMOVE_OFFSET))(this);
		}

		::System::Boolean IsRemoveAnimOver()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ISREMOVEANIMOVER_OFFSET))(this);
		}

		::System::Single GetCurrentOrderOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GETCURRENTORDEROFFSET_OFFSET))(this);
		}

		::UnityEngine::Vector2 CalculateEllipseRange(::System::Single& A9220513AD1BBC52, ::UnityEngine::RectTransform* EA9A25BE30EA95E6, ::System::Boolean FB17943C1D5FECF8)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single&, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_CALCULATEELLIPSERANGE_OFFSET))(this, A9220513AD1BBC52, EA9A25BE30EA95E6, FB17943C1D5FECF8);
		}

		::System::Void set_insId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SET_INSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetHintItemState(::miHoYo::HYG::OverheadHint::HintItemState A4294686F547F007)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverheadHint::HintItemState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETHINTITEMSTATE_OFFSET))(this, A4294686F547F007);
		}

		::System::Void Reset(::System::Single BBF2A41A269E89BB, ::System::UInt64 E2055CEB191B3CFA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_RESET_OFFSET))(this, BBF2A41A269E89BB, E2055CEB191B3CFA, A49D34EC4D431153);
		}

		::System::Void SetShowState(::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETSHOWSTATE_OFFSET))(this, F640D4A0E765E77E);
		}

		::System::Void ReportBubbleVisibilityIfChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REPORTBUBBLEVISIBILITYIFCHANGED_OFFSET))(this);
		}

		::System::Single _GetHieght_b__41_0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_0_OFFSET))(this);
		}

		::System::Void _PlayExitAnim_b__44_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__PLAYEXITANIM_B__44_0_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void _GetHieght_b__41_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM__GETHIEGHT_B__41_2_OFFSET))(this);
		}

		::System::Void SetPos(::System::Single F34F62EF16AD0D7E, ::System::Single B69E05196C9B6669)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_SETPOS_OFFSET))(this, F34F62EF16AD0D7E, B69E05196C9B6669);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_ONENABLE_OFFSET))(this);
		}

		::System::Void CalculateRectRange(::UnityEngine::RectTransform* EA9A25BE30EA95E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_CALCULATERECTRANGE_OFFSET))(this, EA9A25BE30EA95E6);
		}

		::System::Int32 get_insId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_GET_INSID_OFFSET))(this);
		}

		::System::Void Remove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REMOVE_OFFSET))(this);
		}

		::System::Boolean RefreshHintShowState(::System::Single F4166908BE084656, ::System::Boolean F640D4A0E765E77E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTITEM_REFRESHHINTSHOWSTATE_OFFSET))(this, F4166908BE084656, F640D4A0E765E77E);
		}
	};
}
