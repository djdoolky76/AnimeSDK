#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MHIOOLIEMPL_NLMFMLGAFBF_ACJHLCPGPAE_OFFSET UNITYSDK_OFFSET(0x156606B0)
#define MHIOOLIEMPL_NLMFMLGAFBF__CTOR_OFFSET UNITYSDK_OFFSET(0x156606A0)

inline static constexpr unsigned int MHIOOLIEMPL_NLMFMLGAFBF_TypeDefinitionIndex = 76629;

class MHIOOLIEMPL_NLMFMLGAFBF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 PLGALFFLPHN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_NLMFMLGAFBF__CTOR_OFFSET))(this);
	}

	::System::Void ACJHLCPGPAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_NLMFMLGAFBF_ACJHLCPGPAE_OFFSET))(this);
	}
};
