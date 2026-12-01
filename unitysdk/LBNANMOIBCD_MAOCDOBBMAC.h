#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LBNANMOIBCD;
namespace MoleMole::Config { class ConfigAbilityTargetData; }

#define LBNANMOIBCD_MAOCDOBBMAC_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x168F07B0)
#define LBNANMOIBCD_MAOCDOBBMAC__CTOR_OFFSET UNITYSDK_OFFSET(0x168F07A0)

inline static constexpr unsigned int LBNANMOIBCD_MAOCDOBBMAC_TypeDefinitionIndex = 95533;

class LBNANMOIBCD_MAOCDOBBMAC : public ::System::Object
{
public:
	::LBNANMOIBCD* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNANMOIBCD_MAOCDOBBMAC__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigAbilityTargetData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAbilityTargetData*))((::PBYTE)hIl2Cpp + LBNANMOIBCD_MAOCDOBBMAC_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
