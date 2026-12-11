#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

#define AAC25EC608ECDEFA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8EB9440)
#define AAC25EC608ECDEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB9460)

inline static constexpr unsigned int AAC25EC608ECDEFA_TypeDefinitionIndex = 21701;

class AAC25EC608ECDEFA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAC25EC608ECDEFA__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle&))((::PBYTE)hIl2Cpp + AAC25EC608ECDEFA_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
