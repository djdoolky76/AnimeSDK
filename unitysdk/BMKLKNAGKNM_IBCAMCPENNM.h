#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMisc; }
namespace System { class Action; }

#define BMKLKNAGKNM_IBCAMCPENNM_AMBIDAGACJP_OFFSET UNITYSDK_OFFSET(0x114F87D0)
#define BMKLKNAGKNM_IBCAMCPENNM__CTOR_OFFSET UNITYSDK_OFFSET(0x114F87C0)

inline static constexpr unsigned int BMKLKNAGKNM_IBCAMCPENNM_TypeDefinitionIndex = 51202;

class BMKLKNAGKNM_IBCAMCPENNM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IBCAMCPENNM__CTOR_OFFSET))(this);
	}

	::System::Void AMBIDAGACJP(::MoleMole::Config::ConfigMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMisc*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_IBCAMCPENNM_AMBIDAGACJP_OFFSET))(this, HBJOMBHDEDL);
	}
};
