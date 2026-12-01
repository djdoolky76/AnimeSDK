#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorTriggerShape.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE_GETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x120975E0)
#define NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET UNITYSDK_OFFSET(0x12097680)
#define NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x12097720)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorBoxTriggerShape_TypeDefinitionIndex = 96897;

	class AttractorBoxTriggerShape : public ::NPCCrowd::AI::AttractorTriggerShape
	{
	public:
		::UnityEngine::Vector2 extent; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds GetLocalBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE_GETLOCALBOUNDS_OFFSET))(this);
		}

		::System::Boolean IsContainsLocal2DPoint(::UnityEngine::Vector3 point)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORBOXTRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET))(this, point);
		}
	};
}
