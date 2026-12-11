#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define EFDC89E3C0D5BF0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7FB60)

inline static constexpr unsigned int EFDC89E3C0D5BF0F_TypeDefinitionIndex = 1551;

struct alignas(4) EFDC89E3C0D5BF0F
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::miHoYo::HYG::HTransform B8A3DB1C908E0903; // 0x20
	::miHoYo::HYG::Entities::Entity EBD02A871A317314; // 0x48
	::miHoYo::HYG::GameplayTags::GameplayTag E0476352F959AC38; // 0x58
	::miHoYo::HYG::HTransform E640D37DA24D21ED; // 0x5C
	::miHoYo::HYG::HTransform E92442FBEDA5936C; // 0x84
	::System::Int32 E2EB93298F08D072; // 0xAC

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::HTransform A4C7C1B8FB982D6F, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::miHoYo::HYG::HTransform A9DC3A272827ACFB, ::miHoYo::HYG::HTransform FCAB83DF5FF4BDDA, ::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform, ::System::Int32))((::PBYTE)hIl2Cpp + EFDC89E3C0D5BF0F__CTOR_OFFSET))(this, A650A46A0FDF5836, A4C7C1B8FB982D6F, A729875DF9D84702, F59F0E2EF38A0F99, A9DC3A272827ACFB, FCAB83DF5FF4BDDA, F9DDC8252BE69B4E);
	}
};
