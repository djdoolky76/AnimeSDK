#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FAHNLCMPBHM_2.h"

class JFLBFDMFJDN_DHENBLOIOPI;

#define JFLBFDMFJDN_PMHEFGLJGEA_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1486F890)
#define JFLBFDMFJDN_PMHEFGLJGEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1486F880)

inline static constexpr unsigned int JFLBFDMFJDN_PMHEFGLJGEA_TypeDefinitionIndex = 63154;

class JFLBFDMFJDN_PMHEFGLJGEA : public ::System::Object
{
public:
	::JFLBFDMFJDN_DHENBLOIOPI* JOKIHLJDNPP; // 0x10
	::System::Boolean EPNAMAKLGFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLBFDMFJDN_PMHEFGLJGEA__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32> EODLKHMNCLM)
	{
		return ((::System::Void(*)(::PVOID, ::FAHNLCMPBHM_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + JFLBFDMFJDN_PMHEFGLJGEA_ODLFGIMHFDH_OFFSET))(this, EODLKHMNCLM);
	}
};
