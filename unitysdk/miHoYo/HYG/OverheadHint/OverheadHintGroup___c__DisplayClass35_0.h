#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class Tweener; }
namespace miHoYo::HYG::OverheadHint { class OverheadHintGroup; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A5480)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__0_OFFSET UNITYSDK_OFFSET(0xB0AADD0)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__1_OFFSET UNITYSDK_OFFSET(0xB0AAE00)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__2_OFFSET UNITYSDK_OFFSET(0xB0AAE30)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintGroup___c__DisplayClass35_0_TypeDefinitionIndex = 6148;

	class OverheadHintGroup___c__DisplayClass35_0 : public ::System::Object
	{
	public:
		::DG::Tweening::Tweener* tween; // 0x10
		::miHoYo::HYG::OverheadHint::OverheadHintGroup* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _ResetPoseOffset_b__0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__0_OFFSET))(this);
		}

		::System::Void _ResetPoseOffset_b__1(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__1_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void _ResetPoseOffset_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTGROUP___C__DISPLAYCLASS35_0__RESETPOSEOFFSET_B__2_OFFSET))(this);
		}
	};
}
