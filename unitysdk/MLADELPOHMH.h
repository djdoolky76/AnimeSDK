#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLBONJPCIBJ;

#define MLADELPOHMH__CTOR_OFFSET UNITYSDK_OFFSET(0x144DF240)

inline static constexpr unsigned int MLADELPOHMH_TypeDefinitionIndex = 51817;

class MLADELPOHMH : public ::System::Object
{
public:
	::PLBONJPCIBJ* LJCBHDIOOEK; // 0x10
	::System::Int32 MAIHFMOONFM; // 0x18
	::System::Int32 GHFKNFHJFFI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLADELPOHMH__CTOR_OFFSET))(this);
	}
};
