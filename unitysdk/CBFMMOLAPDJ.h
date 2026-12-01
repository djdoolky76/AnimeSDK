#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBFMMOLAPDJ_GHHPKAFOKLA.h"
#include "unitysdk/System/Object.h"

#define CBFMMOLAPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6814D0)

inline static constexpr unsigned int CBFMMOLAPDJ_TypeDefinitionIndex = 92817;

class CBFMMOLAPDJ : public ::System::Object
{
public:
	::System::UInt32 BFHPEFBFGJA; // 0x10
	::CBFMMOLAPDJ_GHHPKAFOKLA CEJGEGAPCAA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFMMOLAPDJ__CTOR_OFFSET))(this);
	}
};
