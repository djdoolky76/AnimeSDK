#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_BUBBLEMODULE_ENTITYOCCUPYBUBBLECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC643680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_EntityOccupyBubbleContext_TypeDefinitionIndex = 13570;

	class BubbleModule_EntityOccupyBubbleContext : public ::System::Object
	{
	public:
		::System::UInt64 editorGuid; // 0x10
		::System::Int32 loopTimerId; // 0x18
		::System::Boolean isLoop; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt64 bubbleGroupId; // 0x20
		::System::Single loopInterval; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_ENTITYOCCUPYBUBBLECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
