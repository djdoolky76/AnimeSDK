#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIWeapon; }
namespace System { class Action; }

#define PLAPJECCINN_MPMINMBIBFE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x18040AB0)
#define PLAPJECCINN_MPMINMBIBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x18040AA0)

inline static constexpr unsigned int PLAPJECCINN_MPMINMBIBFE_TypeDefinitionIndex = 79981;

class PLAPJECCINN_MPMINMBIBFE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAPJECCINN_MPMINMBIBFE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIWeapon* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIWeapon*))((::PBYTE)hIl2Cpp + PLAPJECCINN_MPMINMBIBFE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
