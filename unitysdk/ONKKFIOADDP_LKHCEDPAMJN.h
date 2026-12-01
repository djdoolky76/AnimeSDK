#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class ONKKFIOADDP;
namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }

#define ONKKFIOADDP_LKHCEDPAMJN_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14A690E0)
#define ONKKFIOADDP_LKHCEDPAMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A690D0)

inline static constexpr unsigned int ONKKFIOADDP_LKHCEDPAMJN_TypeDefinitionIndex = 55360;

class ONKKFIOADDP_LKHCEDPAMJN : public ::System::Object
{
public:
	::ONKKFIOADDP* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKKFIOADDP_LKHCEDPAMJN__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCommonEntityAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCommonEntityAnimEvents*))((::PBYTE)hIl2Cpp + ONKKFIOADDP_LKHCEDPAMJN_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
