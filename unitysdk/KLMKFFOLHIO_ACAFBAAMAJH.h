#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitWall; }

#define KLMKFFOLHIO_ACAFBAAMAJH_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x19741240)
#define KLMKFFOLHIO_ACAFBAAMAJH_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x197412F0)
#define KLMKFFOLHIO_ACAFBAAMAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x19741230)

inline static constexpr unsigned int KLMKFFOLHIO_ACAFBAAMAJH_TypeDefinitionIndex = 95856;

class KLMKFFOLHIO_ACAFBAAMAJH : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_ACAFBAAMAJH__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSpecialEffectHitWall* JDHLEJBPEDG()
	{
		return ((::MoleMole::Config::ConfigSpecialEffectHitWall*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_ACAFBAAMAJH_JDHLEJBPEDG_OFFSET))(this);
	}

	::System::Void NDHKDAILFHP(::MoleMole::Config::ConfigSpecialEffectHitWall* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSpecialEffectHitWall*))((::PBYTE)hIl2Cpp + KLMKFFOLHIO_ACAFBAAMAJH_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
