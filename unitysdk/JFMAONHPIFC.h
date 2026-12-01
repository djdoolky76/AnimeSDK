#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }

#define JFMAONHPIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int JFMAONHPIFC_TypeDefinitionIndex = 44214;

struct alignas(8) JFMAONHPIFC
{
	::MoleMole::Cameras::OverShoulderCameraConfig* LJCBHDIOOEK; // 0x10

	::System::Void _ctor(::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::OverShoulderCameraConfig*))((::PBYTE)hIl2Cpp + JFMAONHPIFC__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}
};
