#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/SceneChange/BuildingEntityAppendData_BuildingEntity.h"

#define F303351FEA51A6BB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8B8D6C0)
#define F303351FEA51A6BB__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8D6B0)

inline static constexpr unsigned int F303351FEA51A6BB_TypeDefinitionIndex = 20657;

class F303351FEA51A6BB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F303351FEA51A6BB__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity&))((::PBYTE)hIl2Cpp + F303351FEA51A6BB_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
