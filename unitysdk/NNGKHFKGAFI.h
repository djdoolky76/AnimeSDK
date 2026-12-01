#pragma once
#include "unitysdk/unitysdk.h"

#define NNGKHFKGAFI_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F606170)
#define NNGKHFKGAFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F6061C0)

inline static constexpr unsigned int NNGKHFKGAFI_TypeDefinitionIndex = 97523;

class NNGKHFKGAFI
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x28
	::System::Int32 ABNJALBKMDJ; // 0x2C
	::System::Int32 FNJNGJAGFCK; // 0x30
	::System::Int32 NDCNIAFCMCL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKHFKGAFI__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKHFKGAFI_EOLKHKMLBPG_OFFSET))(this);
	}
};
