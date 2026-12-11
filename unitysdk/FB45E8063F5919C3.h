#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/FishStateTransition.h"

#define FB45E8063F5919C3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9CA1690)
#define FB45E8063F5919C3__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA1680)

inline static constexpr unsigned int FB45E8063F5919C3_TypeDefinitionIndex = 22722;

class FB45E8063F5919C3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB45E8063F5919C3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::FishStateTransition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::FishStateTransition&))((::PBYTE)hIl2Cpp + FB45E8063F5919C3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
