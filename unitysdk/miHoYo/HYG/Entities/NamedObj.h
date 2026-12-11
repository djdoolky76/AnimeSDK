#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/RefObjType.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_NAMEDOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xBA610C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NamedObj_TypeDefinitionIndex = 9734;

	class NamedObj : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::RefObjType type; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* obj; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NAMEDOBJ__CTOR_OFFSET))(this);
		}
	};
}
