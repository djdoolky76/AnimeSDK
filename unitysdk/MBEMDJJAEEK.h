#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MBEMDJJAEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D355D80)

inline static constexpr unsigned int MBEMDJJAEEK_TypeDefinitionIndex = 60242;

class MBEMDJJAEEK : public ::System::Object
{
public:
	::System::Boolean OACGGJIJOBD; // 0x10
	::System::Boolean NLBFNNEOGFE; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 PNLEFMLJALC; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEMDJJAEEK__CTOR_OFFSET))(this);
	}
};
