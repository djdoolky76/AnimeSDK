#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGhostEffects; }

#define IKKBPBJAENB_EPMKFOMHCKN_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x1622D1F0)
#define IKKBPBJAENB_EPMKFOMHCKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1622D1E0)

inline static constexpr unsigned int IKKBPBJAENB_EPMKFOMHCKN_TypeDefinitionIndex = 53799;

class IKKBPBJAENB_EPMKFOMHCKN : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKBPBJAENB_EPMKFOMHCKN__CTOR_OFFSET))(this);
	}

	::System::Void NDHKDAILFHP(::MoleMole::Config::ConfigGhostEffects* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGhostEffects*))((::PBYTE)hIl2Cpp + IKKBPBJAENB_EPMKFOMHCKN_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
