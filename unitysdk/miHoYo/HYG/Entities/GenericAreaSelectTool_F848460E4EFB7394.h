#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A053BBCB51C8FF14.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SpriteRenderer; }

#define MIHOYO_HYG_ENTITIES_GENERICAREASELECTTOOL_F848460E4EFB7394__CTOR_OFFSET UNITYSDK_OFFSET(0xA638D30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GenericAreaSelectTool_F848460E4EFB7394_TypeDefinitionIndex = 25439;

	class GenericAreaSelectTool_F848460E4EFB7394 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* A09CADC911629803; // 0x10
		::UnityEngine::SpriteRenderer* BD96C80E1EB96373; // 0x18
		::System::Boolean E83AEF92464A1C93; // 0x20
		::System::Byte _padding0[0x3];
		::A053BBCB51C8FF14 EB5287A28B8938E1; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GENERICAREASELECTTOOL_F848460E4EFB7394__CTOR_OFFSET))(this);
		}
	};
}
