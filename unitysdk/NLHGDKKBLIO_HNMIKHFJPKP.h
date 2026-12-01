#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMaterialPropertySettings; }
namespace System { class Action; }

#define NLHGDKKBLIO_HNMIKHFJPKP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1358D860)
#define NLHGDKKBLIO_HNMIKHFJPKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1358D850)

inline static constexpr unsigned int NLHGDKKBLIO_HNMIKHFJPKP_TypeDefinitionIndex = 72166;

class NLHGDKKBLIO_HNMIKHFJPKP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_HNMIKHFJPKP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMaterialPropertySettings* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertySettings*))((::PBYTE)hIl2Cpp + NLHGDKKBLIO_HNMIKHFJPKP_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
