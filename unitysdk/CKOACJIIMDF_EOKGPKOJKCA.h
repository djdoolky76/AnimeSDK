#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIWeaponGacha; }
namespace System { class Action; }

#define CKOACJIIMDF_EOKGPKOJKCA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17633EB0)
#define CKOACJIIMDF_EOKGPKOJKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x17633EA0)

inline static constexpr unsigned int CKOACJIIMDF_EOKGPKOJKCA_TypeDefinitionIndex = 51261;

class CKOACJIIMDF_EOKGPKOJKCA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOACJIIMDF_EOKGPKOJKCA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIWeaponGacha* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIWeaponGacha*))((::PBYTE)hIl2Cpp + CKOACJIIMDF_EOKGPKOJKCA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
