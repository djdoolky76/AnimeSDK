#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }

#define IMNLDGBFPNG_OACFAEFLLAJ_JPDPLKBLEAH_OFFSET UNITYSDK_OFFSET(0x1623DA30)
#define IMNLDGBFPNG_OACFAEFLLAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1623DA20)

inline static constexpr unsigned int IMNLDGBFPNG_OACFAEFLLAJ_TypeDefinitionIndex = 86762;

class IMNLDGBFPNG_OACFAEFLLAJ : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_OACFAEFLLAJ__CTOR_OFFSET))(this);
	}

	::System::Void JPDPLKBLEAH(::MoleMole::Config::ConfigMaterialPropertyModifierMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + IMNLDGBFPNG_OACFAEFLLAJ_JPDPLKBLEAH_OFFSET))(this, HBJOMBHDEDL);
	}
};
