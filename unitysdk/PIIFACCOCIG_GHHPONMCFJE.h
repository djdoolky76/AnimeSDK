#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigRabGame; }
namespace System { class Action; }

#define PIIFACCOCIG_GHHPONMCFJE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1CF24CE0)
#define PIIFACCOCIG_GHHPONMCFJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF24CD0)

inline static constexpr unsigned int PIIFACCOCIG_GHHPONMCFJE_TypeDefinitionIndex = 76129;

class PIIFACCOCIG_GHHPONMCFJE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIFACCOCIG_GHHPONMCFJE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigRabGame* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRabGame*))((::PBYTE)hIl2Cpp + PIIFACCOCIG_GHHPONMCFJE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
