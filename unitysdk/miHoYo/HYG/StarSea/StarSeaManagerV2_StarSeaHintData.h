#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEAHINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCD5C6E0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_StarSeaHintData_TypeDefinitionIndex = 16167;

	class StarSeaManagerV2_StarSeaHintData : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::UInt64 guid; // 0x18
		::System::UInt32 currentVisitedStarNum; // 0x20
		::System::Int32 processId; // 0x24
		::System::UInt32 needGoalVisitedStarNum; // 0x28
		::System::Boolean isUnlocked; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 type; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEAHINTDATA__CTOR_OFFSET))(this);
		}
	};
}
