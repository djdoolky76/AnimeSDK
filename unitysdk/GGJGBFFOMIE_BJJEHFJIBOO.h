#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUILight; }
namespace System { class Action; }

#define GGJGBFFOMIE_BJJEHFJIBOO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x138BE0E0)
#define GGJGBFFOMIE_BJJEHFJIBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x138BE0D0)

inline static constexpr unsigned int GGJGBFFOMIE_BJJEHFJIBOO_TypeDefinitionIndex = 52525;

class GGJGBFFOMIE_BJJEHFJIBOO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJGBFFOMIE_BJJEHFJIBOO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUILight* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUILight*))((::PBYTE)hIl2Cpp + GGJGBFFOMIE_BJJEHFJIBOO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
