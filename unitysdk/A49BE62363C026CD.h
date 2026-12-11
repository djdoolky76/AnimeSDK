#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define A49BE62363C026CD_BA3CB0D8B9E8A4D9_OFFSET UNITYSDK_OFFSET(0xC3A1110)
#define A49BE62363C026CD_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC3A1430)
#define A49BE62363C026CD_E4C98E67B90E95FD_OFFSET UNITYSDK_OFFSET(0xC3A14D0)
#define A49BE62363C026CD_E763F9767CF1BCCF_OFFSET UNITYSDK_OFFSET(0xC3A11F0)
#define A49BE62363C026CD__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A11E0)

inline static constexpr unsigned int A49BE62363C026CD_TypeDefinitionIndex = 12589;

class A49BE62363C026CD : public ::System::Object
{
public:
	::System::Boolean F75637946DA04FE1; // 0x10
	::System::Boolean ED21C4641E456CBC; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single AF6BEB8488FEEA84; // 0x14

	::System::Void _ctor(::System::Single EF3622746DACCFA9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A49BE62363C026CD__CTOR_OFFSET))(this, EF3622746DACCFA9);
	}

	::System::Boolean BA3CB0D8B9E8A4D9(::System::Single E5F6AAA3F052334E, ::System::Boolean E255E5678FCE5CE4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + A49BE62363C026CD_BA3CB0D8B9E8A4D9_OFFSET))(this, E5F6AAA3F052334E, E255E5678FCE5CE4);
	}

	::System::Void E763F9767CF1BCCF(::System::Boolean F5FF4A36EFFD345D, ::System::Single E5F6AAA3F052334E, ::System::Boolean E255E5678FCE5CE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + A49BE62363C026CD_E763F9767CF1BCCF_OFFSET))(this, F5FF4A36EFFD345D, E5F6AAA3F052334E, E255E5678FCE5CE4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A49BE62363C026CD_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E4C98E67B90E95FD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A49BE62363C026CD_E4C98E67B90E95FD_OFFSET))(this);
	}
};
