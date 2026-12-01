#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define ICJCKNMEEHI_ELPDIBNFHKB_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x18B37CE0)
#define ICJCKNMEEHI_ELPDIBNFHKB_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18B37D80)
#define ICJCKNMEEHI_ELPDIBNFHKB__CTOR_OFFSET UNITYSDK_OFFSET(0x18B37CD0)

inline static constexpr unsigned int ICJCKNMEEHI_ELPDIBNFHKB_TypeDefinitionIndex = 68343;

class ICJCKNMEEHI_ELPDIBNFHKB : public ::System::Object
{
public:
	::EFOGHJBMEJN KPDLMMINOIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_ELPDIBNFHKB__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::System::UInt32 NPEBDKCKMOI, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_ELPDIBNFHKB_APNCIOJFPAP_OFFSET))(this, NPEBDKCKMOI, KCOOENBJFGO);
	}

	::System::Void ODLFGIMHFDH(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_ELPDIBNFHKB_ODLFGIMHFDH_OFFSET))(this, NPEBDKCKMOI);
	}
};
