#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA4536D0)
#define MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA4536C0)
#define MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA453840)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ButtonPressedInfo_TypeDefinitionIndex = 24917;

	struct alignas(4) ButtonPressedInfo
	{
		::miHoYo::HYG::GameplayTags::GameplayTag interactTag; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity Target; // 0x18
		::System::Int32 slotId; // 0x28

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Int32 B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO__CTOR_OFFSET))(this, AF861BD530DB4C30, A729875DF9D84702, B21E2FD5853694ED);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUTTONPRESSEDINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
