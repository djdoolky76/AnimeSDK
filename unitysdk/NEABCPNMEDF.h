#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define NEABCPNMEDF_INIEJLMHDLB_OFFSET UNITYSDK_OFFSET(0x16AE2EA0)
#define NEABCPNMEDF__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE2E90)

inline static constexpr unsigned int NEABCPNMEDF_TypeDefinitionIndex = 46045;

class NEABCPNMEDF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEABCPNMEDF__CTOR_OFFSET))(this);
	}

	::System::Void INIEJLMHDLB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NEABCPNMEDF_INIEJLMHDLB_OFFSET))(this, JKPKOLGAMFD);
	}
};
