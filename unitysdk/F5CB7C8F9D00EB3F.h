#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define F5CB7C8F9D00EB3F_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0xB9B1580)
#define F5CB7C8F9D00EB3F_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0xB9B1570)
#define F5CB7C8F9D00EB3F__CTOR_OFFSET UNITYSDK_OFFSET(0xB9B1A40)

inline static constexpr unsigned int F5CB7C8F9D00EB3F_TypeDefinitionIndex = 1037;

class F5CB7C8F9D00EB3F : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5CB7C8F9D00EB3F__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F5CB7C8F9D00EB3F_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F5CB7C8F9D00EB3F_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
