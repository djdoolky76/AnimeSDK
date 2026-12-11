#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RangeInt32.h"

#define F27BBC85DE78990C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C92A10)
#define F27BBC85DE78990C__CTOR_OFFSET UNITYSDK_OFFSET(0x9C92A00)

inline static constexpr unsigned int F27BBC85DE78990C_TypeDefinitionIndex = 22698;

class F27BBC85DE78990C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F27BBC85DE78990C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::RangeInt32& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::RangeInt32&))((::PBYTE)hIl2Cpp + F27BBC85DE78990C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
