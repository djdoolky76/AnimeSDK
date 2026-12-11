#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKTEMPLATEAUDIT__CTOR_OFFSET UNITYSDK_OFFSET(0x8853150)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankTemplateAudit_TypeDefinitionIndex = 19393;

	class FishTankTemplateAudit : public ::System::Object
	{
	public:
		::System::Int32 auditVersion; // 0x10
		::System::Single sampleInterval; // 0x14
		::System::Int32 sampleCount; // 0x18
		::System::Single minimumPairGap; // 0x1C
		::System::Single minimumStaticClearance; // 0x20
		::System::Single minimumPairGapTime; // 0x24
		::System::Single minimumStaticClearanceTime; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* minimumPairStableInstanceIds; // 0x30
		::System::String* minimumStaticColliderId; // 0x38
		::System::Boolean colliderQuerySaturated; // 0x40
		::System::Boolean passed; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKTEMPLATEAUDIT__CTOR_OFFSET))(this);
		}
	};
}
