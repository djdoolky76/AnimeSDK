#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/EICChangeSubEntitiesAuthoring_StateEntityConfig.h"

#define AE900E9804D07D49_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA532570)
#define AE900E9804D07D49__CTOR_OFFSET UNITYSDK_OFFSET(0xA5325D0)

inline static constexpr unsigned int AE900E9804D07D49_TypeDefinitionIndex = 25229;

class AE900E9804D07D49
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE900E9804D07D49__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::EICChangeSubEntitiesAuthoring_StateEntityConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::EICChangeSubEntitiesAuthoring_StateEntityConfig&))((::PBYTE)hIl2Cpp + AE900E9804D07D49_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
