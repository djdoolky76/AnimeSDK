#pragma once
#include "unitysdk/unitysdk.h"

#define TESTLYRASECTORLOADER_KEYTOPACKEDASSETDICT__CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE1140)

inline static constexpr unsigned int TestLyraSectorLoader_KeyToPackedAssetDict_TypeDefinitionIndex = 28185;

class TestLyraSectorLoader_KeyToPackedAssetDict
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TESTLYRASECTORLOADER_KEYTOPACKEDASSETDICT__CTOR_OFFSET))(this);
	}
};
