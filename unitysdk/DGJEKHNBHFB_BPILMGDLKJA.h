#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGJEKHNBHFB;

#define DGJEKHNBHFB_BPILMGDLKJA_GBNACPJGBOA_OFFSET UNITYSDK_OFFSET(0x17C0BF80)
#define DGJEKHNBHFB_BPILMGDLKJA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0BF70)

inline static constexpr unsigned int DGJEKHNBHFB_BPILMGDLKJA_TypeDefinitionIndex = 52210;

class DGJEKHNBHFB_BPILMGDLKJA : public ::System::Object
{
public:
	::DGJEKHNBHFB* FNBOEMNMCMG; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BPILMGDLKJA__CTOR_OFFSET))(this);
	}

	::System::Void GBNACPJGBOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_BPILMGDLKJA_GBNACPJGBOA_OFFSET))(this);
	}
};
