#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPGBAIFMFAF;
class JELNGDKJAKH_HHODBJLMIEM;

#define JELNGDKJAKH_MFKMNDHKPKB_ALCBCBJLIFA_OFFSET UNITYSDK_OFFSET(0x202EC110)
#define JELNGDKJAKH_MFKMNDHKPKB__CTOR_OFFSET UNITYSDK_OFFSET(0x202EC100)

inline static constexpr unsigned int JELNGDKJAKH_MFKMNDHKPKB_TypeDefinitionIndex = 100548;

class JELNGDKJAKH_MFKMNDHKPKB : public ::System::Object
{
public:
	::BPGBAIFMFAF* MFJAFHFNBFI; // 0x10
	::JELNGDKJAKH_HHODBJLMIEM* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELNGDKJAKH_MFKMNDHKPKB__CTOR_OFFSET))(this);
	}

	::System::Void ALCBCBJLIFA(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JELNGDKJAKH_MFKMNDHKPKB_ALCBCBJLIFA_OFFSET))(this, HJCGMCBJIIM);
	}
};
