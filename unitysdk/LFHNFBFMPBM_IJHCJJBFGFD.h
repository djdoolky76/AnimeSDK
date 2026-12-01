#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAttackDistanceAttenuation; }

#define LFHNFBFMPBM_IJHCJJBFGFD_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x197866C0)
#define LFHNFBFMPBM_IJHCJJBFGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x197866B0)

inline static constexpr unsigned int LFHNFBFMPBM_IJHCJJBFGFD_TypeDefinitionIndex = 52523;

class LFHNFBFMPBM_IJHCJJBFGFD : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_IJHCJJBFGFD__CTOR_OFFSET))(this);
	}

	::System::Void NDHKDAILFHP(::MoleMole::Config::ConfigAttackDistanceAttenuation* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAttackDistanceAttenuation*))((::PBYTE)hIl2Cpp + LFHNFBFMPBM_IJHCJJBFGFD_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
