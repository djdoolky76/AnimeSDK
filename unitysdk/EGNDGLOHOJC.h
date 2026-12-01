#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"
#include "unitysdk/System/ValueType.h"

#define EGNDGLOHOJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7571B0)
#define EGNDGLOHOJC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x757210)

inline static constexpr unsigned int EGNDGLOHOJC_TypeDefinitionIndex = 41086;

struct alignas(4) EGNDGLOHOJC
{
	::System::Boolean Equals(::MoleMole::Config::CameraDelayMoveMode CLNKAKKJGIA, ::MoleMole::Config::CameraDelayMoveMode NOIBMFMJHLC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::CameraDelayMoveMode, ::MoleMole::Config::CameraDelayMoveMode))((::PBYTE)hIl2Cpp + EGNDGLOHOJC_EQUALS_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Int32 GetHashCode(::MoleMole::Config::CameraDelayMoveMode CCPFNEJPEPE)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::CameraDelayMoveMode))((::PBYTE)hIl2Cpp + EGNDGLOHOJC_GETHASHCODE_OFFSET))(this, CCPFNEJPEPE);
	}
};
