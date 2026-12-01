#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBattlePhotoActivity; }
namespace System { class Action; }

#define OGFJLJPPCKJ_IMNLMCOICIN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x143BE280)
#define OGFJLJPPCKJ_IMNLMCOICIN__CTOR_OFFSET UNITYSDK_OFFSET(0x143BE270)

inline static constexpr unsigned int OGFJLJPPCKJ_IMNLMCOICIN_TypeDefinitionIndex = 65218;

class OGFJLJPPCKJ_IMNLMCOICIN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_IMNLMCOICIN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigBattlePhotoActivity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBattlePhotoActivity*))((::PBYTE)hIl2Cpp + OGFJLJPPCKJ_IMNLMCOICIN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
