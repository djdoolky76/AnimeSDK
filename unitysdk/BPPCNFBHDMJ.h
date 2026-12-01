#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class HumanCannonCameraConfig; }

#define BPPCNFBHDMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int BPPCNFBHDMJ_TypeDefinitionIndex = 82841;

struct alignas(8) BPPCNFBHDMJ
{
	::MoleMole::Config::HumanCannonCameraConfig* LJCBHDIOOEK; // 0x10

	::System::Void _ctor(::MoleMole::Config::HumanCannonCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HumanCannonCameraConfig*))((::PBYTE)hIl2Cpp + BPPCNFBHDMJ__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}
};
