#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class IMNLDGBFPNG_FGHCNEIECCM;
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }

#define IMNLDGBFPNG_JFCCLCOMEBN_PJCKGKOPAPM_OFFSET UNITYSDK_OFFSET(0x165A3E00)
#define IMNLDGBFPNG_JFCCLCOMEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x165A3DF0)

inline static constexpr unsigned int IMNLDGBFPNG_JFCCLCOMEBN_TypeDefinitionIndex = 86757;

class IMNLDGBFPNG_JFCCLCOMEBN : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::IMNLDGBFPNG_FGHCNEIECCM* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_JFCCLCOMEBN__CTOR_OFFSET))(this);
	}

	::System::Void PJCKGKOPAPM(::MoleMole::Config::ConfigMaterialPropertyModifierMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_JFCCLCOMEBN_PJCKGKOPAPM_OFFSET))(this, HBJOMBHDEDL);
	}
};
