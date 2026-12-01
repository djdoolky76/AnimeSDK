#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CECFPIGOPAM;
namespace MoleMole::Config { class ConfigCameraLockTargetDatas; }

#define CECFPIGOPAM_PDKJCKGFMNO_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x12C1E400)
#define CECFPIGOPAM_PDKJCKGFMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x12C1E3F0)

inline static constexpr unsigned int CECFPIGOPAM_PDKJCKGFMNO_TypeDefinitionIndex = 91288;

class CECFPIGOPAM_PDKJCKGFMNO : public ::System::Object
{
public:
	::CECFPIGOPAM* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECFPIGOPAM_PDKJCKGFMNO__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraLockTargetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraLockTargetDatas*))((::PBYTE)hIl2Cpp + CECFPIGOPAM_PDKJCKGFMNO_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
