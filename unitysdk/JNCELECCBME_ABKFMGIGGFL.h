#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JNCELECCBME;
namespace MoleMole::Config { class ConfigHitDatas; }

#define JNCELECCBME_ABKFMGIGGFL_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x19EEA570)
#define JNCELECCBME_ABKFMGIGGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEA1E0)

inline static constexpr unsigned int JNCELECCBME_ABKFMGIGGFL_TypeDefinitionIndex = 59107;

class JNCELECCBME_ABKFMGIGGFL : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::JNCELECCBME* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCELECCBME_ABKFMGIGGFL__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigHitDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHitDatas*))((::PBYTE)hIl2Cpp + JNCELECCBME_ABKFMGIGGFL_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
