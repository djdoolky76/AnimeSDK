#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialKeywordConditions; }
namespace System { class Action; }

#define DOIMMAJHIHG_LOKCNIKCEPA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14639390)
#define DOIMMAJHIHG_LOKCNIKCEPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14639380)

inline static constexpr unsigned int DOIMMAJHIHG_LOKCNIKCEPA_TypeDefinitionIndex = 77540;

class DOIMMAJHIHG_LOKCNIKCEPA : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_LOKCNIKCEPA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMaterialKeywordConditions* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialKeywordConditions*))((::PBYTE)hIl2Cpp + DOIMMAJHIHG_LOKCNIKCEPA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
