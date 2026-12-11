#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEDITCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x88F25C0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionEditCollider_TypeDefinitionIndex = 19678;

	class RegionEditCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UGC::Region::RegionId regionId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEDITCOLLIDER__CTOR_OFFSET))(this);
		}
	};
}
