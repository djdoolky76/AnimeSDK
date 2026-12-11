#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

#define F19ED8FE1A236F9D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA01FFE0)
#define F19ED8FE1A236F9D__CTOR_OFFSET UNITYSDK_OFFSET(0xA01FFD0)

inline static constexpr unsigned int F19ED8FE1A236F9D_TypeDefinitionIndex = 23706;

class F19ED8FE1A236F9D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F19ED8FE1A236F9D__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::ATL::ATLBlockInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::ATL::ATLBlockInfo&))((::PBYTE)hIl2Cpp + F19ED8FE1A236F9D_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
