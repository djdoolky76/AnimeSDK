#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_COOKACCELERATECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA093680)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CookAccelerateContext_TypeDefinitionIndex = 2557;

	class CookAccelerateContext : public ::System::Object
	{
	public:
		::System::Single accelerationRate; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 cookWareGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_COOKACCELERATECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
