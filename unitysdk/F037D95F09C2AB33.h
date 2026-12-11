#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/EICChangeSubEntitiesAuthoring_SocketConfig.h"

#define F037D95F09C2AB33_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC5230D0)
#define F037D95F09C2AB33__CTOR_OFFSET UNITYSDK_OFFSET(0xC523130)

inline static constexpr unsigned int F037D95F09C2AB33_TypeDefinitionIndex = 1395;

class F037D95F09C2AB33
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F037D95F09C2AB33__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::EICChangeSubEntitiesAuthoring_SocketConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::EICChangeSubEntitiesAuthoring_SocketConfig&))((::PBYTE)hIl2Cpp + F037D95F09C2AB33_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
