#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_UGC_REGION_REGIONDATADEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F8800)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionDataDebugger_TypeDefinitionIndex = 9397;

	class RegionDataDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONDATADEBUGGER__CTOR_OFFSET))(this);
		}
	};
}
