#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKONGIBDHCA;
namespace System { class Action; }

#define PKONGIBDHCA_NIHNGLHFBAP_GMDHENBNIDI_OFFSET UNITYSDK_OFFSET(0x1660D3F0)
#define PKONGIBDHCA_NIHNGLHFBAP_JOBENCJDFLP_OFFSET UNITYSDK_OFFSET(0x1660D3C0)
#define PKONGIBDHCA_NIHNGLHFBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1660D3B0)

inline static constexpr unsigned int PKONGIBDHCA_NIHNGLHFBAP_TypeDefinitionIndex = 57783;

class PKONGIBDHCA_NIHNGLHFBAP : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::PKONGIBDHCA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_NIHNGLHFBAP__CTOR_OFFSET))(this);
	}

	::System::Void JOBENCJDFLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_NIHNGLHFBAP_JOBENCJDFLP_OFFSET))(this);
	}

	::System::Void GMDHENBNIDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_NIHNGLHFBAP_GMDHENBNIDI_OFFSET))(this);
	}
};
