#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class EMMBFKGBPOP;
namespace MoleMole::Config { class ConfigGamepadRumble; }

#define EMMBFKGBPOP_IDKEEPEGHBP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x12F2FA00)
#define EMMBFKGBPOP_IDKEEPEGHBP__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2F9F0)

inline static constexpr unsigned int EMMBFKGBPOP_IDKEEPEGHBP_TypeDefinitionIndex = 67190;

class EMMBFKGBPOP_IDKEEPEGHBP : public ::System::Object
{
public:
	::EMMBFKGBPOP* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMBFKGBPOP_IDKEEPEGHBP__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigGamepadRumble* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGamepadRumble*))((::PBYTE)hIl2Cpp + EMMBFKGBPOP_IDKEEPEGHBP_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
