#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8C9ECB0)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintComponent_TypeDefinitionIndex = 20883;

	class OverheadHintComponent : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_OVERHEADHINTCOMPONENT__CTOR_OFFSET))(this);
		}
	};
}
