#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class HumanCannonballCameraConfig; }

#define AKGLLFEICNA__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int AKGLLFEICNA_TypeDefinitionIndex = 50186;

struct alignas(8) AKGLLFEICNA
{
	::MoleMole::Config::HumanCannonballCameraConfig* LJCBHDIOOEK; // 0x10

	::System::Void _ctor(::MoleMole::Config::HumanCannonballCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HumanCannonballCameraConfig*))((::PBYTE)hIl2Cpp + AKGLLFEICNA__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}
};
