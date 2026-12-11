#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveData.h"

#define B358BFA219098183_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBFD6740)
#define B358BFA219098183__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD6D30)

inline static constexpr unsigned int B358BFA219098183_TypeDefinitionIndex = 1247;

class B358BFA219098183
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B358BFA219098183__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::NewMoveData& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::NewMoveData&))((::PBYTE)hIl2Cpp + B358BFA219098183_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
