#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"

#define B56E2654C09433A4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9AF6F30)
#define B56E2654C09433A4__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF6F60)

inline static constexpr unsigned int B56E2654C09433A4_TypeDefinitionIndex = 2407;

class B56E2654C09433A4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B56E2654C09433A4__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::RangeFloat& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::RangeFloat&))((::PBYTE)hIl2Cpp + B56E2654C09433A4_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
