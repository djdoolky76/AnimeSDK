#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityUnderlyingAnimEvents; }
namespace System { class Action; }

#define MHEFAEELCFI_OMFBEHHLBEA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x159BCF40)
#define MHEFAEELCFI_OMFBEHHLBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x159BCF30)

inline static constexpr unsigned int MHEFAEELCFI_OMFBEHHLBEA_TypeDefinitionIndex = 61634;

class MHEFAEELCFI_OMFBEHHLBEA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEFAEELCFI_OMFBEHHLBEA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigEntityUnderlyingAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*))((::PBYTE)hIl2Cpp + MHEFAEELCFI_OMFBEHHLBEA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
