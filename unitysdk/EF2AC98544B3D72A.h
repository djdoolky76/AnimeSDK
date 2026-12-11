#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/MemorySpecialFlag.h"

#define EF2AC98544B3D72A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC5791F0)
#define EF2AC98544B3D72A__CTOR_OFFSET UNITYSDK_OFFSET(0xC5791E0)

inline static constexpr unsigned int EF2AC98544B3D72A_TypeDefinitionIndex = 13227;

class EF2AC98544B3D72A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF2AC98544B3D72A__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::MemorySpecialFlag& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::MemorySpecialFlag&))((::PBYTE)hIl2Cpp + EF2AC98544B3D72A_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
