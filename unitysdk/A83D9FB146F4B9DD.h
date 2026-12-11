#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

class F3CD669097B68A9A;

#define A83D9FB146F4B9DD_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0x8B814F0)
#define A83D9FB146F4B9DD_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0x8B81630)
#define A83D9FB146F4B9DD__CTOR_OFFSET UNITYSDK_OFFSET(0x8B814E0)

inline static constexpr unsigned int A83D9FB146F4B9DD_TypeDefinitionIndex = 20631;

class A83D9FB146F4B9DD : public ::miHoYo::HYG::ConditionInput
{
public:
	::Il2CppArray<::F3CD669097B68A9A*>* F2867D35E3246CD2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A83D9FB146F4B9DD__CTOR_OFFSET))(this);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A83D9FB146F4B9DD_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A83D9FB146F4B9DD_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}
};
