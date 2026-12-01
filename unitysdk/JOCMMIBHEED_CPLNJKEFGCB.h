#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOCMMIBHEED_CPLNJKEFGCB_MCGAHHNJBBK_OFFSET UNITYSDK_OFFSET(0x17E4D230)
#define JOCMMIBHEED_CPLNJKEFGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4D220)

inline static constexpr unsigned int JOCMMIBHEED_CPLNJKEFGCB_TypeDefinitionIndex = 57283;

class JOCMMIBHEED_CPLNJKEFGCB : public ::System::Object
{
public:
	::System::Int32 EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMMIBHEED_CPLNJKEFGCB__CTOR_OFFSET))(this);
	}

	::System::Int32 MCGAHHNJBBK(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JOCMMIBHEED_CPLNJKEFGCB_MCGAHHNJBBK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
