#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_RIDDLEACTIVETIPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBECE1F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RiddleActiveTipContext_TypeDefinitionIndex = 11082;

	class RiddleActiveTipContext : public ::System::Object
	{
	public:
		::System::UInt32 AfterActive; // 0x10
		::System::UInt32 BeforeActive; // 0x14
		::System::UInt32 MaxActive; // 0x18
		::System::Boolean IsCorrect; // 0x1C
		::System::Boolean IsFull; // 0x1D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RIDDLEACTIVETIPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
