#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCityHollowMap; }
namespace System { class Action; }

#define HJGEPNPCCCM_KHKHMIKJLHN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x116537B0)
#define HJGEPNPCCCM_KHKHMIKJLHN__CTOR_OFFSET UNITYSDK_OFFSET(0x116537A0)

inline static constexpr unsigned int HJGEPNPCCCM_KHKHMIKJLHN_TypeDefinitionIndex = 64141;

class HJGEPNPCCCM_KHKHMIKJLHN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGEPNPCCCM_KHKHMIKJLHN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigCityHollowMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCityHollowMap*))((::PBYTE)hIl2Cpp + HJGEPNPCCCM_KHKHMIKJLHN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
