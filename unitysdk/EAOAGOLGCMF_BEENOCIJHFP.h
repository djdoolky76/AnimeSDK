#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class EAOAGOLGCMF;
namespace MoleMole::Config { class ConfigGlobalSoundAction; }

#define EAOAGOLGCMF_BEENOCIJHFP_CBBMCFOGAJM_OFFSET UNITYSDK_OFFSET(0x1C5751E0)
#define EAOAGOLGCMF_BEENOCIJHFP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1C5754A0)
#define EAOAGOLGCMF_BEENOCIJHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5749E0)

inline static constexpr unsigned int EAOAGOLGCMF_BEENOCIJHFP_TypeDefinitionIndex = 68696;

class EAOAGOLGCMF_BEENOCIJHFP : public ::System::Object
{
public:
	::EAOAGOLGCMF* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_BEENOCIJHFP__CTOR_OFFSET))(this);
	}

	::System::Void CBBMCFOGAJM(::MoleMole::Config::ConfigGlobalSoundAction* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGlobalSoundAction*))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_BEENOCIJHFP_CBBMCFOGAJM_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::AssetPath PGJJEIECLED()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_BEENOCIJHFP_PGJJEIECLED_OFFSET))(this);
	}
};
