#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/WorldComponent.h"

namespace Proto { class WorldAllData; }

#define MIHOYO_HYG_WORLDDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xACC8CF0)
#define MIHOYO_HYG_WORLDDATA_ONWORLDALLDATA_OFFSET UNITYSDK_OFFSET(0xACC8C50)
#define MIHOYO_HYG_WORLDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xACC8D90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldData_TypeDefinitionIndex = 4872;

	class WorldData : public ::miHoYo::HYG::WorldComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnWorldAllData(::Proto::WorldAllData* B2CCB97C0AEB71D9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldAllData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDDATA_ONWORLDALLDATA_OFFSET))(this, B2CCB97C0AEB71D9);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDDATA_ONDISPOSE_OFFSET))(this);
		}
	};
}
