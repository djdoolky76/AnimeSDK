#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AnchorPointSelector.h"

#define B9783FCE3F9350DD_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC088C20)
#define B9783FCE3F9350DD__CTOR_OFFSET UNITYSDK_OFFSET(0xC088C10)

inline static constexpr unsigned int B9783FCE3F9350DD_TypeDefinitionIndex = 11423;

class B9783FCE3F9350DD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9783FCE3F9350DD__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AnchorPointSelector& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AnchorPointSelector&))((::PBYTE)hIl2Cpp + B9783FCE3F9350DD_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
