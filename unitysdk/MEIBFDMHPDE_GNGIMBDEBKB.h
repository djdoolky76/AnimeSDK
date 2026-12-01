#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigOverShoulderCamera; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MEIBFDMHPDE_GNGIMBDEBKB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15A680D0)
#define MEIBFDMHPDE_GNGIMBDEBKB__CTOR_OFFSET UNITYSDK_OFFSET(0x15A680C0)

inline static constexpr unsigned int MEIBFDMHPDE_GNGIMBDEBKB_TypeDefinitionIndex = 90252;

class MEIBFDMHPDE_GNGIMBDEBKB : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigOverShoulderCamera*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_GNGIMBDEBKB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigOverShoulderCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigOverShoulderCamera*))((::PBYTE)hIl2Cpp + MEIBFDMHPDE_GNGIMBDEBKB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
