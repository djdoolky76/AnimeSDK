#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DOANIMATION_DOABRUSHSTATEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C33380)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOABrushStateModifier_TypeDefinitionIndex = 2087;

	class DOABrushStateModifier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOABRUSHSTATEMODIFIER__CTOR_OFFSET))(this);
		}
	};
}
