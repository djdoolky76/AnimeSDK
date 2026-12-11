#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/SceneChange/BuildingEntityAppendData_BuildingEntity_Grid.h"

#define EE06FA13C422B2DF_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD11EC20)
#define EE06FA13C422B2DF__CTOR_OFFSET UNITYSDK_OFFSET(0xD11EC10)

inline static constexpr unsigned int EE06FA13C422B2DF_TypeDefinitionIndex = 17350;

class EE06FA13C422B2DF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE06FA13C422B2DF__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity_Grid& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::SceneChange::BuildingEntityAppendData_BuildingEntity_Grid&))((::PBYTE)hIl2Cpp + EE06FA13C422B2DF_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
