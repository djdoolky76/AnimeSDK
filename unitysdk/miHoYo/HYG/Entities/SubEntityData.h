#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define MIHOYO_HYG_ENTITIES_SUBENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA875D00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SubEntityData_TypeDefinitionIndex = 3334;

	struct alignas(8) SubEntityData
	{
		::System::UInt32 slotId; // 0x10
		::System::UInt32 configId; // 0x14
		::System::UInt32 type; // 0x18
		::System::Single scale; // 0x1C
		::System::String* socketName; // 0x20
		::miHoYo::HYG::Entities::EntityAuthoring* authoring; // 0x28

		::System::Void _ctor(::System::UInt32 F9DDC8252BE69B4E, ::System::UInt32 A798D77589A1327C, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::Entities::EntityAuthoring* A4818B18DC1E9EF4, ::System::UInt32 F001312809ED3B48, ::System::Single BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::miHoYo::HYG::Entities::EntityAuthoring*, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SUBENTITYDATA__CTOR_OFFSET))(this, F9DDC8252BE69B4E, A798D77589A1327C, EEA3E2B889B6419D, A4818B18DC1E9EF4, F001312809ED3B48, BE6B880A8A179B1B);
		}
	};
}
