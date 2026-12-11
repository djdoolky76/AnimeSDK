#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define B891220BAC46F948_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0xD309220)
#define B891220BAC46F948_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0xD309210)
#define B891220BAC46F948__CTOR_OFFSET UNITYSDK_OFFSET(0xD3094C0)

inline static constexpr unsigned int B891220BAC46F948_TypeDefinitionIndex = 18037;

class B891220BAC46F948 : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B891220BAC46F948__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B891220BAC46F948_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B891220BAC46F948_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
