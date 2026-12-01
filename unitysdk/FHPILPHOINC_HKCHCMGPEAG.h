#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FHPILPHOINC;
namespace MoleMole::Config { class ConfigCameraStretchs; }

#define FHPILPHOINC_HKCHCMGPEAG_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x167282B0)
#define FHPILPHOINC_HKCHCMGPEAG__CTOR_OFFSET UNITYSDK_OFFSET(0x167282A0)

inline static constexpr unsigned int FHPILPHOINC_HKCHCMGPEAG_TypeDefinitionIndex = 63157;

class FHPILPHOINC_HKCHCMGPEAG : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::FHPILPHOINC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPILPHOINC_HKCHCMGPEAG__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraStretchs* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStretchs*))((::PBYTE)hIl2Cpp + FHPILPHOINC_HKCHCMGPEAG_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
