#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tween; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class AnimData; }

#define MIHOYO_HYG_UI_DTANIMATIONGROUP_ADDANIMCALLBACK_OFFSET UNITYSDK_OFFSET(0xB5526C0)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0xB551C10)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0xB551E00)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_CLOSE_OFFSET UNITYSDK_OFFSET(0xB551D50)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_DOPLAYANIM_OFFSET UNITYSDK_OFFSET(0xB5515E0)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB552610)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xB5514E0)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_POSITIONANIM_OFFSET UNITYSDK_OFFSET(0xB551ED0)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_ROTATIONANIM_OFFSET UNITYSDK_OFFSET(0xB552270)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP_SCALEANIM_OFFSET UNITYSDK_OFFSET(0xB551870)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xB551420)
#define MIHOYO_HYG_UI_DTANIMATIONGROUP__DOPLAYANIM_B__9_0_OFFSET UNITYSDK_OFFSET(0xB551DF0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DTAnimationGroup_TypeDefinitionIndex = 7892;

	class DTAnimationGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::AnimData*>* _animDatas; // 0x20
		::System::Boolean _isAutoPlay; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 _curIndex; // 0x2C
		::System::Action* _animCallBack; // 0x30
		::UnityEngine::RectTransform* _rect; // 0x38
		::DG::Tweening::Tween* _dt; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP__CTOR_OFFSET))(this);
		}

		::System::Void PlayAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_PLAYANIM_OFFSET))(this);
		}

		::DG::Tweening::Tween* ScaleAnim(::miHoYo::HYG::UI::AnimData* A6B4E82B126E0E6D, ::miHoYo::HYG::UI::AnimData* A0577AF4C4E8CE51)
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID, ::miHoYo::HYG::UI::AnimData*, ::miHoYo::HYG::UI::AnimData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_SCALEANIM_OFFSET))(this, A6B4E82B126E0E6D, A0577AF4C4E8CE51);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_CLOSE_OFFSET))(this);
		}

		::System::Void _DoPlayAnim_b__9_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP__DOPLAYANIM_B__9_0_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_AWAKE_OFFSET))(this);
		}

		::System::Void DoPlayAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_DOPLAYANIM_OFFSET))(this);
		}

		::DG::Tweening::Tween* PositionAnim(::miHoYo::HYG::UI::AnimData* A6B4E82B126E0E6D, ::miHoYo::HYG::UI::AnimData* A0577AF4C4E8CE51)
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID, ::miHoYo::HYG::UI::AnimData*, ::miHoYo::HYG::UI::AnimData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_POSITIONANIM_OFFSET))(this, A6B4E82B126E0E6D, A0577AF4C4E8CE51);
		}

		::System::Boolean Approximately(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::System::Single E77ADE9303EA38A5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_APPROXIMATELY_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, E77ADE9303EA38A5);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_ONENABLE_OFFSET))(this);
		}

		::DG::Tweening::Tween* RotationAnim(::miHoYo::HYG::UI::AnimData* A6B4E82B126E0E6D, ::miHoYo::HYG::UI::AnimData* A0577AF4C4E8CE51)
		{
			return ((::DG::Tweening::Tween*(*)(::PVOID, ::miHoYo::HYG::UI::AnimData*, ::miHoYo::HYG::UI::AnimData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_ROTATIONANIM_OFFSET))(this, A6B4E82B126E0E6D, A0577AF4C4E8CE51);
		}

		::System::Void AddanimCallBack(::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DTANIMATIONGROUP_ADDANIMCALLBACK_OFFSET))(this, E72EDA4EF58A5DCB);
		}
	};
}
