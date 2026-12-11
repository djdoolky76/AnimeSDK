#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NetworkObjectAuthorityType.h"

#define MIHOYO_HYG_ENTITIES_ENTITYFASTDATACACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB50FB0)
#define MIHOYO_HYG_ENTITIES_ENTITYFASTDATACACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB50FA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityFastDataCache_TypeDefinitionIndex = 4254;

	class EntityFastDataCache : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Entities::EntityFastDataCache** StaticGet_Default()
		{
			return (::miHoYo::HYG::Entities::EntityFastDataCache**)Il2CppClass::FromTypeDefinitionIndex(EntityFastDataCache_TypeDefinitionIndex)->GetStaticField(0x8DA0, 2);
		}
		::System::Boolean IsActive; // 0x10
		::miHoYo::HYG::NetworkObjectAuthorityType AuthorityType; // 0x11
		::System::Boolean HasAuthority; // 0x12
		::System::Byte _padding0[0x1];
		::AvatarShapType AvatarShapeType; // 0x14
		::AvatarType AvatarType; // 0x18
		::System::UInt32 AuthorityUid; // 0x1C
		::System::UInt32 ConfigId; // 0x20
		::System::UInt32 AuthorityGroupId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYFASTDATACACHE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYFASTDATACACHE__CCTOR_OFFSET))();
		}
	};
}
