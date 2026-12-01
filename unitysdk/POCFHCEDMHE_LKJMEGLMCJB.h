#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityLensDirtEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_LKJMEGLMCJB_ANHGBCKLLPJ_OFFSET UNITYSDK_OFFSET(0x153BD410)
#define POCFHCEDMHE_LKJMEGLMCJB__CTOR_OFFSET UNITYSDK_OFFSET(0x153BD400)

inline static constexpr unsigned int POCFHCEDMHE_LKJMEGLMCJB_TypeDefinitionIndex = 65459;

class POCFHCEDMHE_LKJMEGLMCJB : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityLensDirtEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKJMEGLMCJB__CTOR_OFFSET))(this);
	}

	::System::Void ANHGBCKLLPJ(::MoleMole::Config::ConfigEntityLensDirtEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityLensDirtEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKJMEGLMCJB_ANHGBCKLLPJ_OFFSET))(this, PBBGFHHBLLA);
	}
};
