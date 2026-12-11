#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DOANIMATION_HITEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F2F10)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitEffect_TypeDefinitionIndex = 521;

	class HitEffect : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HITEFFECT__CTOR_OFFSET))(this);
		}
	};
}
