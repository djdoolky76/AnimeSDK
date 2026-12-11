#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_ENVIRONMENTTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xB016260)
#define MIHOYO_HYG_GAMEPLAYTAGS_ENVIRONMENTTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB016350)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int EnvironmentTags_TypeDefinitionIndex = 5910;

	class EnvironmentTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_virtualground()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x696C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_metal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6970, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_grass()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6974, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_dirt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6978, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_flower_lanbaizilianzhu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x697C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6980, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_rock()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6984, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_wetground()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6988, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_bush_dongqingcong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x698C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_grass()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6990, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_sand()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6994, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_wood()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x6998, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_water()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x699C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_wetdirt()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69A0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_tree_shanshu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69A4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_bush()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69A8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_tree_yinxingshu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69AC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_tree_lishu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69B0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_flower()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69B4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_tile()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69B8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_carpet()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69BC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69C0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_mud()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69C4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_ground_concrete()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69C8, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_bush_zhizihuacong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69CC, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_tree_xiaolishu()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69D0, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_grass_dalanzacaocong()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69D4, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_scene_tree()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EnvironmentTags_TypeDefinitionIndex)->GetStaticField(0x69D8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_ENVIRONMENTTAGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_ENVIRONMENTTAGS__CTOR_OFFSET))(this);
		}
	};
}
