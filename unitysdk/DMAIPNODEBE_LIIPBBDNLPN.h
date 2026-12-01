#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DMAIPNODEBE_LIIPBBDNLPN_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x1431A210)
#define DMAIPNODEBE_LIIPBBDNLPN_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x1431A220)
#define DMAIPNODEBE_LIIPBBDNLPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1431A200)

inline static constexpr unsigned int DMAIPNODEBE_LIIPBBDNLPN_TypeDefinitionIndex = 51406;

class DMAIPNODEBE_LIIPBBDNLPN : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAIPNODEBE_LIIPBBDNLPN__CTOR_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAIPNODEBE_LIIPBBDNLPN_IMKKMEMELHO_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAIPNODEBE_LIIPBBDNLPN_LOGBLPBDOBJ_OFFSET))(this);
	}
};
