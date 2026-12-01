#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigSoundActionGeneral; }
namespace MoleMole::Config { class ISoundActionTriggerCondition; }

#define EAOAGOLGCMF_BJFEEPBNIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int EAOAGOLGCMF_BJFEEPBNIEH_TypeDefinitionIndex = 68695;

struct alignas(8) EAOAGOLGCMF_BJFEEPBNIEH
{
	::MoleMole::Config::ConfigSoundActionGeneral* EEGJLNBJNBI; // 0x10
	::MoleMole::Config::ISoundActionTriggerCondition* CDAAIFNAIMO; // 0x18

	::System::Void _ctor(::MoleMole::Config::ConfigSoundActionGeneral* EEGJLNBJNBI, ::MoleMole::Config::ISoundActionTriggerCondition* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundActionGeneral*, ::MoleMole::Config::ISoundActionTriggerCondition*))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_BJFEEPBNIEH__CTOR_OFFSET))(this, EEGJLNBJNBI, CDAAIFNAIMO);
	}
};
