#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OHJPNALDFCE_JAKEBGPAFIE_DMIPHCOJGDM_OFFSET UNITYSDK_OFFSET(0x15E0A830)
#define OHJPNALDFCE_JAKEBGPAFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E02410)

inline static constexpr unsigned int OHJPNALDFCE_JAKEBGPAFIE_TypeDefinitionIndex = 81492;

class OHJPNALDFCE_JAKEBGPAFIE : public ::System::Object
{
public:
	::System::Action* PCOCNOBJLJI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_JAKEBGPAFIE__CTOR_OFFSET))(this);
	}

	::System::Void DMIPHCOJGDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_JAKEBGPAFIE_DMIPHCOJGDM_OFFSET))(this);
	}
};
