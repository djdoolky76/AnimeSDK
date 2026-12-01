#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityChannelMixerEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_FDBOPNCFBGI_PODADLHCCKO_OFFSET UNITYSDK_OFFSET(0x18791DB0)
#define POCFHCEDMHE_FDBOPNCFBGI__CTOR_OFFSET UNITYSDK_OFFSET(0x18791DA0)

inline static constexpr unsigned int POCFHCEDMHE_FDBOPNCFBGI_TypeDefinitionIndex = 65452;

class POCFHCEDMHE_FDBOPNCFBGI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityChannelMixerEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FDBOPNCFBGI__CTOR_OFFSET))(this);
	}

	::System::Void PODADLHCCKO(::MoleMole::Config::ConfigEntityChannelMixerEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityChannelMixerEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FDBOPNCFBGI_PODADLHCCKO_OFFSET))(this, PBBGFHHBLLA);
	}
};
