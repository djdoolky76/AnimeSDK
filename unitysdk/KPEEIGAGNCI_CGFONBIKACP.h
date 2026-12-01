#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEPFJHGLPBH_PMDJMCJIHBF;
namespace System { class String; }

#define KPEEIGAGNCI_CGFONBIKACP_ACOMPKBPMAE_OFFSET UNITYSDK_OFFSET(0x167F9980)
#define KPEEIGAGNCI_CGFONBIKACP_BCLDAFNOJAO_OFFSET UNITYSDK_OFFSET(0x167F9960)
#define KPEEIGAGNCI_CGFONBIKACP_IKMINMBIHCK_OFFSET UNITYSDK_OFFSET(0x167F99C0)
#define KPEEIGAGNCI_CGFONBIKACP_MGMDHCNCAEA_OFFSET UNITYSDK_OFFSET(0x167F99A0)
#define KPEEIGAGNCI_CGFONBIKACP__CTOR_OFFSET UNITYSDK_OFFSET(0x167F9950)

inline static constexpr unsigned int KPEEIGAGNCI_CGFONBIKACP_TypeDefinitionIndex = 82062;

class KPEEIGAGNCI_CGFONBIKACP : public ::System::Object
{
public:
	::IEPFJHGLPBH_PMDJMCJIHBF* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CGFONBIKACP__CTOR_OFFSET))(this);
	}

	::System::String* BCLDAFNOJAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CGFONBIKACP_BCLDAFNOJAO_OFFSET))(this);
	}

	::System::String* ACOMPKBPMAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CGFONBIKACP_ACOMPKBPMAE_OFFSET))(this);
	}

	::System::String* MGMDHCNCAEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CGFONBIKACP_MGMDHCNCAEA_OFFSET))(this);
	}

	::System::String* IKMINMBIHCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPEEIGAGNCI_CGFONBIKACP_IKMINMBIHCK_OFFSET))(this);
	}
};
