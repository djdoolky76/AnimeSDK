#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_BF590935A5999BB9_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAC8C910)
#define MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_BF590935A5999BB9__CTOR_OFFSET UNITYSDK_OFFSET(0xAC8C9B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BlueprintAreaSelectTool_BF590935A5999BB9_TypeDefinitionIndex = 4750;

	class BlueprintAreaSelectTool_BF590935A5999BB9 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* AA2A1BEFAEBEF5D8; // 0x10
		::UnityEngine::GameObject* A4B58766EE3ADA61; // 0x18
		::System::UInt32 E60C781D5FF2FD9B; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_BF590935A5999BB9__CTOR_OFFSET))(this);
		}

		::System::Void F9F7B2FD87445509()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BLUEPRINTAREASELECTTOOL_BF590935A5999BB9_F9F7B2FD87445509_OFFSET))(this);
		}
	};
}
