#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLAnimationInfo.h"

#define F493577233533AC3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3EC5F0)
#define F493577233533AC3__CTOR_OFFSET UNITYSDK_OFFSET(0xB3EC5E0)

inline static constexpr unsigned int F493577233533AC3_TypeDefinitionIndex = 7445;

class F493577233533AC3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F493577233533AC3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::ATL::ATLAnimationInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::ATL::ATLAnimationInfo&))((::PBYTE)hIl2Cpp + F493577233533AC3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
