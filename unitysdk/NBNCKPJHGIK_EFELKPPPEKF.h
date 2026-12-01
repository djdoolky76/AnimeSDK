#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NBNCKPJHGIK;
namespace MoleMole::Config { class ConfigCameraCutscenes; }

#define NBNCKPJHGIK_EFELKPPPEKF_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0xF06FD80)
#define NBNCKPJHGIK_EFELKPPPEKF__CTOR_OFFSET UNITYSDK_OFFSET(0xF06FD70)

inline static constexpr unsigned int NBNCKPJHGIK_EFELKPPPEKF_TypeDefinitionIndex = 92894;

class NBNCKPJHGIK_EFELKPPPEKF : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::NBNCKPJHGIK* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNCKPJHGIK_EFELKPPPEKF__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraCutscenes* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraCutscenes*))((::PBYTE)hIl2Cpp + NBNCKPJHGIK_EFELKPPPEKF_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
