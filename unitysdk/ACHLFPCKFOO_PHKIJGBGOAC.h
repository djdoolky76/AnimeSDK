#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUICamera; }
namespace System { class Action; }

#define ACHLFPCKFOO_PHKIJGBGOAC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1B3935C0)
#define ACHLFPCKFOO_PHKIJGBGOAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3935B0)

inline static constexpr unsigned int ACHLFPCKFOO_PHKIJGBGOAC_TypeDefinitionIndex = 73096;

class ACHLFPCKFOO_PHKIJGBGOAC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_PHKIJGBGOAC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUICamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUICamera*))((::PBYTE)hIl2Cpp + ACHLFPCKFOO_PHKIJGBGOAC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
