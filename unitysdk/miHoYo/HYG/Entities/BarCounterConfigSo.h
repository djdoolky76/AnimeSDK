#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_ENTITIES_BARCOUNTERCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE7DC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BarCounterConfigSo_TypeDefinitionIndex = 20784;

	class BarCounterConfigSo : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::UInt64 performid; // 0x18
		::System::UInt32 cmdid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BARCOUNTERCONFIGSO__CTOR_OFFSET))(this);
		}
	};
}
