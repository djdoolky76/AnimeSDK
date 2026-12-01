#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FEICDMFCEIN_EGPCJHNMHCK;
namespace MoleMole::Config { class ConfigRealtimeQTE; }

#define FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15CC2840)
#define FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC2830)

inline static constexpr unsigned int FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP_TypeDefinitionIndex = 42337;

class FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::FEICDMFCEIN_EGPCJHNMHCK* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigRealtimeQTE* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRealtimeQTE*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_NCIPHGJPFPP_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
