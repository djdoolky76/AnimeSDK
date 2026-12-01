#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NCGGIILIFKL;
namespace MoleMole::Config { class ConfigSlideRopeLockCamera; }

#define NCGGIILIFKL_NLMAPNEFCHO_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x12E15830)
#define NCGGIILIFKL_NLMAPNEFCHO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E15820)

inline static constexpr unsigned int NCGGIILIFKL_NLMAPNEFCHO_TypeDefinitionIndex = 90004;

class NCGGIILIFKL_NLMAPNEFCHO : public ::System::Object
{
public:
	::NCGGIILIFKL* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGGIILIFKL_NLMAPNEFCHO__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigSlideRopeLockCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSlideRopeLockCamera*))((::PBYTE)hIl2Cpp + NCGGIILIFKL_NLMAPNEFCHO_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
