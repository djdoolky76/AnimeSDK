#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define AF117EFB6D1B86ED_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0xC240870)
#define AF117EFB6D1B86ED_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0xC240860)
#define AF117EFB6D1B86ED__CTOR_OFFSET UNITYSDK_OFFSET(0xC240850)

inline static constexpr unsigned int AF117EFB6D1B86ED_TypeDefinitionIndex = 12045;

class AF117EFB6D1B86ED : public ::miHoYo::HYG::ConditionInput
{
public:
	::miHoYo::HYG::ConditionInput* BE8A2F8C0B010E76; // 0x10
	::miHoYo::HYG::ConditionInput* F2BB027724DD9240; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF117EFB6D1B86ED__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AF117EFB6D1B86ED_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + AF117EFB6D1B86ED_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
