#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_HJEHFDBNEJJ_CNGNIKBCANE_OFFSET UNITYSDK_OFFSET(0x1804E270)
#define POCFHCEDMHE_HJEHFDBNEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1804E260)

inline static constexpr unsigned int POCFHCEDMHE_HJEHFDBNEJJ_TypeDefinitionIndex = 65453;

class POCFHCEDMHE_HJEHFDBNEJJ : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityPaniniProjectionEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HJEHFDBNEJJ__CTOR_OFFSET))(this);
	}

	::System::Void CNGNIKBCANE(::MoleMole::Config::ConfigEntityPaniniProjectionEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityPaniniProjectionEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HJEHFDBNEJJ_CNGNIKBCANE_OFFSET))(this, PBBGFHHBLLA);
	}
};
