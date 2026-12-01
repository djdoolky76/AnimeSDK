#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class BEBCPKMPPHC;
namespace MoleMole::Cameras { class ConfigCameraOverrideTrack; }

#define BEBCPKMPPHC_BANELHEIMLM_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1816F2A0)
#define BEBCPKMPPHC_BANELHEIMLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1816F290)

inline static constexpr unsigned int BEBCPKMPPHC_BANELHEIMLM_TypeDefinitionIndex = 68047;

class BEBCPKMPPHC_BANELHEIMLM : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::BEBCPKMPPHC* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBCPKMPPHC_BANELHEIMLM__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Cameras::ConfigCameraOverrideTrack* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraOverrideTrack*))((::PBYTE)hIl2Cpp + BEBCPKMPPHC_BANELHEIMLM_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
