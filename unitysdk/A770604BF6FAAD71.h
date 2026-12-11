#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/WwiseEventGuid.h"

#define A770604BF6FAAD71_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAC5A240)
#define A770604BF6FAAD71__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5A250)

inline static constexpr unsigned int A770604BF6FAAD71_TypeDefinitionIndex = 4673;

class A770604BF6FAAD71
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A770604BF6FAAD71__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::WwiseEventGuid& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::WwiseEventGuid&))((::PBYTE)hIl2Cpp + A770604BF6FAAD71_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
