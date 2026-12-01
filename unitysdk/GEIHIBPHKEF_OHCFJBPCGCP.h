#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_OHCFJBPCGCP_LEMNIJKFJNK_OFFSET UNITYSDK_OFFSET(0x17788BC0)
#define GEIHIBPHKEF_OHCFJBPCGCP_OKCPNBKHLEC_OFFSET UNITYSDK_OFFSET(0x17788BB0)
#define GEIHIBPHKEF_OHCFJBPCGCP__CTOR_OFFSET UNITYSDK_OFFSET(0x17788BA0)

inline static constexpr unsigned int GEIHIBPHKEF_OHCFJBPCGCP_TypeDefinitionIndex = 62508;

class GEIHIBPHKEF_OHCFJBPCGCP : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_OHCFJBPCGCP__CTOR_OFFSET))(this);
	}

	::System::Void OKCPNBKHLEC(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_OHCFJBPCGCP_OKCPNBKHLEC_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void LEMNIJKFJNK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_OHCFJBPCGCP_LEMNIJKFJNK_OFFSET))(this, OOFOCBNMLHG);
	}
};
