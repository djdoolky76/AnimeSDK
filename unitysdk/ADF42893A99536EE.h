#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicMoveAuthoring.h"

#define ADF42893A99536EE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x98A0830)
#define ADF42893A99536EE__CTOR_OFFSET UNITYSDK_OFFSET(0x98A0820)

inline static constexpr unsigned int ADF42893A99536EE_TypeDefinitionIndex = 21978;

class ADF42893A99536EE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF42893A99536EE__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::KinematicMoveAuthoring& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::KinematicMoveAuthoring&))((::PBYTE)hIl2Cpp + ADF42893A99536EE_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
