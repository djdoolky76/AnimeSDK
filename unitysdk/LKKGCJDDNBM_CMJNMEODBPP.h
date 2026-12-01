#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigIndicatedLights; }
namespace System { class Action; }

#define LKKGCJDDNBM_CMJNMEODBPP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1690CB80)
#define LKKGCJDDNBM_CMJNMEODBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1690CB70)

inline static constexpr unsigned int LKKGCJDDNBM_CMJNMEODBPP_TypeDefinitionIndex = 56498;

class LKKGCJDDNBM_CMJNMEODBPP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_CMJNMEODBPP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigIndicatedLights* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigIndicatedLights*))((::PBYTE)hIl2Cpp + LKKGCJDDNBM_CMJNMEODBPP_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
