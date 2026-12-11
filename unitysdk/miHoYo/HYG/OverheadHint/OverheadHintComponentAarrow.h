#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintComponent.h"
#include "unitysdk/B6AD4FD6B6F31CA5.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTAARROW_INVOK_OFFSET UNITYSDK_OFFSET(0xA308210)
#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTAARROW__CTOR_OFFSET UNITYSDK_OFFSET(0xA3084D0)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintComponentAarrow_TypeDefinitionIndex = 24562;

	class OverheadHintComponentAarrow : public ::miHoYo::HYG::OverheadHint::OverheadHintComponent
	{
	public:
		::UnityEngine::Transform* arrowTrans; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTAARROW__CTOR_OFFSET))(this);
		}

		::System::Void Invok(::B6AD4FD6B6F31CA5 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::B6AD4FD6B6F31CA5))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENTAARROW_INVOK_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
