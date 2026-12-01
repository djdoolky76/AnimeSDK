#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTurnBaseBattle; }
namespace System { class Action; }

#define AHCMHPFFEOH_GLDHMCCINAD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14B1B220)
#define AHCMHPFFEOH_GLDHMCCINAD__CTOR_OFFSET UNITYSDK_OFFSET(0x14B1AF40)

inline static constexpr unsigned int AHCMHPFFEOH_GLDHMCCINAD_TypeDefinitionIndex = 74128;

class AHCMHPFFEOH_GLDHMCCINAD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCMHPFFEOH_GLDHMCCINAD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigTurnBaseBattle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTurnBaseBattle*))((::PBYTE)hIl2Cpp + AHCMHPFFEOH_GLDHMCCINAD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
