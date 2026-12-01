#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class AFKHAGPCGBI_CDDCOKFMBEN;
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }

#define AFKHAGPCGBI_HDLPOACKOAK_JPDPLKBLEAH_OFFSET UNITYSDK_OFFSET(0x164FCCD0)
#define AFKHAGPCGBI_HDLPOACKOAK__CTOR_OFFSET UNITYSDK_OFFSET(0x164FCCC0)

inline static constexpr unsigned int AFKHAGPCGBI_HDLPOACKOAK_TypeDefinitionIndex = 90353;

class AFKHAGPCGBI_HDLPOACKOAK : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::AFKHAGPCGBI_CDDCOKFMBEN* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_HDLPOACKOAK__CTOR_OFFSET))(this);
	}

	::System::Void JPDPLKBLEAH(::MoleMole::Config::ConfigMaterialPropertyModifierMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_HDLPOACKOAK_JPDPLKBLEAH_OFFSET))(this, HBJOMBHDEDL);
	}
};
