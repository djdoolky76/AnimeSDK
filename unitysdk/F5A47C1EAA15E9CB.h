#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"

#define F5A47C1EAA15E9CB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCE88CC0)
#define F5A47C1EAA15E9CB__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88DB0)

inline static constexpr unsigned int F5A47C1EAA15E9CB_TypeDefinitionIndex = 16564;

class F5A47C1EAA15E9CB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5A47C1EAA15E9CB__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::BindingPointSelector& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::BindingPointSelector&))((::PBYTE)hIl2Cpp + F5A47C1EAA15E9CB_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
