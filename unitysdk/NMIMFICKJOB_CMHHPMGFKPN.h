#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NMIMFICKJOB_CMHHPMGFKPN_AJBLBLFDFHL_OFFSET UNITYSDK_OFFSET(0x12A2AFE0)
#define NMIMFICKJOB_CMHHPMGFKPN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2AFD0)

inline static constexpr unsigned int NMIMFICKJOB_CMHHPMGFKPN_TypeDefinitionIndex = 61954;

class NMIMFICKJOB_CMHHPMGFKPN : public ::System::Object
{
public:
	::System::UInt32 CNHPALNNEBO; // 0x10
	::System::UInt32 EEKHLOHNECG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_CMHHPMGFKPN__CTOR_OFFSET))(this);
	}

	::System::Void AJBLBLFDFHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB_CMHHPMGFKPN_AJBLBLFDFHL_OFFSET))(this);
	}
};
