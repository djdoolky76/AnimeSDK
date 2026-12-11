#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define B3D625A64F613375_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA957890)
#define B3D625A64F613375__CTOR_OFFSET UNITYSDK_OFFSET(0xA9578D0)

inline static constexpr unsigned int B3D625A64F613375_TypeDefinitionIndex = 3648;

class B3D625A64F613375
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D625A64F613375__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::HTransform& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + B3D625A64F613375_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
