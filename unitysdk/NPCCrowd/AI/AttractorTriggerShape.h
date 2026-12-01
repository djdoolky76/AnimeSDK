#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPCCROWD_AI_ATTRACTORTRIGGERSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x11F4F260)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorTriggerShape_TypeDefinitionIndex = 94647;

	class AttractorTriggerShape : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORTRIGGERSHAPE__CTOR_OFFSET))(this);
		}
	};
}
