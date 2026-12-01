#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityVREffectsEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IFFCDCACFLC_MPINNDGDPOM_OFFSET UNITYSDK_OFFSET(0x1F960630)
#define POCFHCEDMHE_IFFCDCACFLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960620)

inline static constexpr unsigned int POCFHCEDMHE_IFFCDCACFLC_TypeDefinitionIndex = 65449;

class POCFHCEDMHE_IFFCDCACFLC : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityVREffectsEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IFFCDCACFLC__CTOR_OFFSET))(this);
	}

	::System::Void MPINNDGDPOM(::MoleMole::Config::ConfigEntityVREffectsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityVREffectsEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IFFCDCACFLC_MPINNDGDPOM_OFFSET))(this, PBBGFHHBLLA);
	}
};
