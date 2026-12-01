#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NHJHFBKLBLC;
namespace MoleMole::Config { class ConfigAraTrails; }

#define NHJHFBKLBLC_KKHIFAGJDBP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x12014250)
#define NHJHFBKLBLC_KKHIFAGJDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x12014240)

inline static constexpr unsigned int NHJHFBKLBLC_KKHIFAGJDBP_TypeDefinitionIndex = 71939;

class NHJHFBKLBLC_KKHIFAGJDBP : public ::System::Object
{
public:
	::NHJHFBKLBLC* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHJHFBKLBLC_KKHIFAGJDBP__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigAraTrails* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAraTrails*))((::PBYTE)hIl2Cpp + NHJHFBKLBLC_KKHIFAGJDBP_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
