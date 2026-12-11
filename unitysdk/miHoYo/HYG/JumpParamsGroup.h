#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class JumpCurveConfig; }

#define MIHOYO_HYG_JUMPPARAMSGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC90D380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JumpParamsGroup_TypeDefinitionIndex = 14853;

	class JumpParamsGroup : public ::System::Object
	{
	public:
		::miHoYo::HYG::JumpCurveConfig* crossConfig; // 0x10
		::miHoYo::HYG::JumpCurveConfig* flyConfig; // 0x18
		::miHoYo::HYG::JumpCurveConfig* upConfig; // 0x20
		::miHoYo::HYG::JumpCurveConfig* downConfig; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JUMPPARAMSGROUP__CTOR_OFFSET))(this);
		}
	};
}
