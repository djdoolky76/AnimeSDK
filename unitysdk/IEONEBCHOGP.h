#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBFPKGIHHFI.h"
#include "unitysdk/System/EventArgs.h"

#define IEONEBCHOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x155FFD50)

inline static constexpr unsigned int IEONEBCHOGP_TypeDefinitionIndex = 53380;

class IEONEBCHOGP : public ::System::EventArgs
{
public:
	::System::Int32 EDMPAPCGJML; // 0x10
	::System::Int32 JDPALLAAJMG; // 0x14
	::CBFPKGIHHFI AGFOIPONPCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEONEBCHOGP__CTOR_OFFSET))(this);
	}
};
