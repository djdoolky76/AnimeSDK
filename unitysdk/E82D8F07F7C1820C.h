#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/PHTriggerEventConditionTagWrapper.h"

#define E82D8F07F7C1820C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB1C4E70)
#define E82D8F07F7C1820C__CTOR_OFFSET UNITYSDK_OFFSET(0xB1C4E60)

inline static constexpr unsigned int E82D8F07F7C1820C_TypeDefinitionIndex = 6595;

class E82D8F07F7C1820C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E82D8F07F7C1820C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::PHTriggerEventConditionTagWrapper& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::PHTriggerEventConditionTagWrapper&))((::PBYTE)hIl2Cpp + E82D8F07F7C1820C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
