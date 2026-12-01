#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GODHEKIODOJ;
namespace MoleMole::Config { class ConfigSlideRopeCamera; }

#define GODHEKIODOJ_IPPPLBOEFJM_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15209260)
#define GODHEKIODOJ_IPPPLBOEFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15209250)

inline static constexpr unsigned int GODHEKIODOJ_IPPPLBOEFJM_TypeDefinitionIndex = 85841;

class GODHEKIODOJ_IPPPLBOEFJM : public ::System::Object
{
public:
	::GODHEKIODOJ* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GODHEKIODOJ_IPPPLBOEFJM__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigSlideRopeCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSlideRopeCamera*))((::PBYTE)hIl2Cpp + GODHEKIODOJ_IPPPLBOEFJM_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
