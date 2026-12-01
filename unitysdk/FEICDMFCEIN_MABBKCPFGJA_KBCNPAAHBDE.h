#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FEICDMFCEIN_MABBKCPFGJA;
namespace MoleMole::Config { class ConfigRealtimeQTE; }

#define FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1671AE30)
#define FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1671AE20)

inline static constexpr unsigned int FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE_TypeDefinitionIndex = 42335;

class FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::FEICDMFCEIN_MABBKCPFGJA* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigRealtimeQTE* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRealtimeQTE*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_KBCNPAAHBDE_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
