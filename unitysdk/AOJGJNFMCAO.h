#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AOJGJNFMCAO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B206B0)

inline static constexpr unsigned int AOJGJNFMCAO_TypeDefinitionIndex = 90536;

class AOJGJNFMCAO : public ::System::Object
{
public:
	::System::Int32 CPHJOACCOKO; // 0x10
	::System::Int32 CHCIINFJCGO; // 0x14
	::System::Boolean JMFBKIDBEOJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJGJNFMCAO__CTOR_OFFSET))(this);
	}
};
