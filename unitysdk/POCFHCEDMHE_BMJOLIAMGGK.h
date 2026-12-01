#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityScreenSpaceAmbientOcclusionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_BMJOLIAMGGK_CLKDNFLCEBN_OFFSET UNITYSDK_OFFSET(0x13139E00)
#define POCFHCEDMHE_BMJOLIAMGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13139DF0)

inline static constexpr unsigned int POCFHCEDMHE_BMJOLIAMGGK_TypeDefinitionIndex = 65451;

class POCFHCEDMHE_BMJOLIAMGGK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BMJOLIAMGGK__CTOR_OFFSET))(this);
	}

	::System::Void CLKDNFLCEBN(::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BMJOLIAMGGK_CLKDNFLCEBN_OFFSET))(this, PBBGFHHBLLA);
	}
};
