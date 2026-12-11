#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define E40EE42562DAA0A2_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0x9A9C4A0)
#define E40EE42562DAA0A2_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0x9A9C480)
#define E40EE42562DAA0A2__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9C490)

inline static constexpr unsigned int E40EE42562DAA0A2_TypeDefinitionIndex = 2221;

class E40EE42562DAA0A2 : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E40EE42562DAA0A2__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E40EE42562DAA0A2_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E40EE42562DAA0A2_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
