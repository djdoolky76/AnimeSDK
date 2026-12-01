#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_HFMKINFJDDL;
namespace MoleMole::Config { class ConfigCameraStretchs; }

#define CAOPMBCNGAO_HPIINIABBAM_PADINDHNPNM_OFFSET UNITYSDK_OFFSET(0x18F46660)
#define CAOPMBCNGAO_HPIINIABBAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F46650)

inline static constexpr unsigned int CAOPMBCNGAO_HPIINIABBAM_TypeDefinitionIndex = 80424;

class CAOPMBCNGAO_HPIINIABBAM : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::CAOPMBCNGAO_HFMKINFJDDL* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HPIINIABBAM__CTOR_OFFSET))(this);
	}

	::System::Void PADINDHNPNM(::MoleMole::Config::ConfigCameraStretchs* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStretchs*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HPIINIABBAM_PADINDHNPNM_OFFSET))(this, HBJOMBHDEDL);
	}
};
