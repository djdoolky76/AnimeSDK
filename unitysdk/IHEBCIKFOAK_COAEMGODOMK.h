#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigUIPortrait; }
namespace System { class Action; }

#define IHEBCIKFOAK_COAEMGODOMK_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x116805C0)
#define IHEBCIKFOAK_COAEMGODOMK__CTOR_OFFSET UNITYSDK_OFFSET(0x116805B0)

inline static constexpr unsigned int IHEBCIKFOAK_COAEMGODOMK_TypeDefinitionIndex = 85083;

class IHEBCIKFOAK_COAEMGODOMK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHEBCIKFOAK_COAEMGODOMK__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigUIPortrait* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIPortrait*))((::PBYTE)hIl2Cpp + IHEBCIKFOAK_COAEMGODOMK_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
