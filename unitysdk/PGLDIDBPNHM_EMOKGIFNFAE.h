#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PGLDIDBPNHM;
namespace MoleMole::Config { class ConfigOverShoulderCamera; }

#define PGLDIDBPNHM_EMOKGIFNFAE_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14A84E50)
#define PGLDIDBPNHM_EMOKGIFNFAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A84E40)

inline static constexpr unsigned int PGLDIDBPNHM_EMOKGIFNFAE_TypeDefinitionIndex = 78947;

class PGLDIDBPNHM_EMOKGIFNFAE : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::PGLDIDBPNHM* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_EMOKGIFNFAE__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigOverShoulderCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigOverShoulderCamera*))((::PBYTE)hIl2Cpp + PGLDIDBPNHM_EMOKGIFNFAE_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
