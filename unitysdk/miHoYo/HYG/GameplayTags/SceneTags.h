#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_SCENETAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xA99B880)
#define MIHOYO_HYG_GAMEPLAYTAGS_SCENETAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA99B8F0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int SceneTags_TypeDefinitionIndex = 390;

	class SceneTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_exposure_outdoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF38, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_exposure()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF3C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_npchome()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF40, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_playeroutdoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF44, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_omnigallery()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF48, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_npcbirthdayhome()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF4C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF50, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_starsea()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF54, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_exposure_indoor()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF58, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_seasonstory()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF5C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_glenngoods()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF60, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_special_playerplanette()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SceneTags_TypeDefinitionIndex)->GetStaticField(0xF64, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_SCENETAGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_SCENETAGS__CTOR_OFFSET))(this);
		}
	};
}
