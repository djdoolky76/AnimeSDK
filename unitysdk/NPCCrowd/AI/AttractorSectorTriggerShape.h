#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorTriggerShape.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE_GETLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0xF0944E0)
#define NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET UNITYSDK_OFFSET(0xF094580)
#define NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0xF0946A0)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorSectorTriggerShape_TypeDefinitionIndex = 46075;

	class AttractorSectorTriggerShape : public ::NPCCrowd::AI::AttractorTriggerShape
	{
	public:
		::UnityEngine::Vector2 range; // 0x10
		::System::Single radius; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Bounds GetLocalBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE_GETLOCALBOUNDS_OFFSET))(this);
		}

		::System::Boolean IsContainsLocal2DPoint(::UnityEngine::Vector3 point)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORSECTORTRIGGERSHAPE_ISCONTAINSLOCAL2DPOINT_OFFSET))(this, point);
		}
	};
}
