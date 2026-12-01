#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define CDKPPIFPIFI_BPMDJGFAHMD_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1836C030)
#define CDKPPIFPIFI_BPMDJGFAHMD_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1836C0D0)
#define CDKPPIFPIFI_BPMDJGFAHMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1836C020)

inline static constexpr unsigned int CDKPPIFPIFI_BPMDJGFAHMD_TypeDefinitionIndex = 87121;

class CDKPPIFPIFI_BPMDJGFAHMD : public ::System::Object
{
public:
	::EFOGHJBMEJN ACEGJKNJGOI; // 0x10
	::EFOGHJBMEJN BNOLHEJIJEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKPPIFPIFI_BPMDJGFAHMD__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CDKPPIFPIFI_BPMDJGFAHMD_APNCIOJFPAP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ODLFGIMHFDH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CDKPPIFPIFI_BPMDJGFAHMD_ODLFGIMHFDH_OFFSET))(this, JKPKOLGAMFD);
	}
};
