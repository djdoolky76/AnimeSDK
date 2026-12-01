#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHHMBNNDMJJ;

#define IHHMBNNDMJJ_DIFDHNKHFGF_DHPNDNMPEFP_OFFSET UNITYSDK_OFFSET(0x1A137230)
#define IHHMBNNDMJJ_DIFDHNKHFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A137220)

inline static constexpr unsigned int IHHMBNNDMJJ_DIFDHNKHFGF_TypeDefinitionIndex = 85263;

class IHHMBNNDMJJ_DIFDHNKHFGF : public ::System::Object
{
public:
	::IHHMBNNDMJJ* FNBOEMNMCMG; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18
	::System::Int32 GBHOELKJKNI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_DIFDHNKHFGF__CTOR_OFFSET))(this);
	}

	::System::Void DHPNDNMPEFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_DIFDHNKHFGF_DHPNDNMPEFP_OFFSET))(this);
	}
};
