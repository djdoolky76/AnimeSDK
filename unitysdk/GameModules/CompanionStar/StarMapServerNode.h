#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GAMEMODULES_COMPANIONSTAR_STARMAPSERVERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC97C7B0)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int StarMapServerNode_TypeDefinitionIndex = 15052;

	class StarMapServerNode : public ::System::Object
	{
	public:
		::System::UInt32 trackId; // 0x10
		::System::UInt32 configId; // 0x14
		::System::UInt32 count; // 0x18
		::System::UInt32 id; // 0x1C
		::System::UInt32 goal; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_STARMAPSERVERNODE__CTOR_OFFSET))(this);
		}
	};
}
