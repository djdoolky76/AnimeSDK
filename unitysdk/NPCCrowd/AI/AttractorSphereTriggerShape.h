#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorTriggerShape.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE_GETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x11F153B0)
#define NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET UNITYSDK_OFFSET(0x11F15450)
#define NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x11F154D0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorSphereTriggerShape_TypeDefinitionIndex = 90576;

	class AttractorSphereTriggerShape : public ::NPCCrowd::AI::AttractorTriggerShape
	{
	public:
		::System::Single radius; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds GetLocalBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE_GETLOCALBOUNDS_OFFSET))(this);
		}

		::System::Boolean IsContainsLocal2DPoint(::UnityEngine::Vector3 point)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSPHERETRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET))(this, point);
		}
	};
}
