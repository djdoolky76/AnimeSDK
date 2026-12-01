#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityUnderlyingAnimEvents; }

#define EBHMMCAJEFH_PMOJNIJIODG_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x1DC9E770)
#define EBHMMCAJEFH_PMOJNIJIODG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DC9E760)

inline static constexpr unsigned int EBHMMCAJEFH_PMOJNIJIODG_TypeDefinitionIndex = 78756;

class EBHMMCAJEFH_PMOJNIJIODG : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_PMOJNIJIODG__CTOR_OFFSET))(this);
	}

	::System::Void JDHLEJBPEDG(::MoleMole::Config::ConfigEntityUnderlyingAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_PMOJNIJIODG_JDHLEJBPEDG_OFFSET))(this, HBJOMBHDEDL);
	}
};
