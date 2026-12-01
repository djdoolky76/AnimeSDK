#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitWall; }
namespace System { class Action; }

#define FCGLLNBFJAF_NLLGHDBPHBE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17EABD00)
#define FCGLLNBFJAF_NLLGHDBPHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17EABCF0)

inline static constexpr unsigned int FCGLLNBFJAF_NLLGHDBPHBE_TypeDefinitionIndex = 68451;

class FCGLLNBFJAF_NLLGHDBPHBE : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_NLLGHDBPHBE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSpecialEffectHitWall* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSpecialEffectHitWall*))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_NLLGHDBPHBE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
