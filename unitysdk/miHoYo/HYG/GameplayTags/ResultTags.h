#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_RESULTTAGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD5B660)
#define MIHOYO_HYG_GAMEPLAYTAGS_RESULTTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xBD5B650)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int ResultTags_TypeDefinitionIndex = 10632;

	class ResultTags : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_fail()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5528, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_uselessferted()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x552C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_cutwithoutresult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5530, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_uselesswatered()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5534, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5538, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_ganhaiwithoutresult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x553C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_watered()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5540, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_ferted()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5544, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_cut()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5548, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_normal()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x554C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_ganhai()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5550, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5554, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_shakewithoutresult()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x5558, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_interactionr_complete_shake()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(ResultTags_TypeDefinitionIndex)->GetStaticField(0x555C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_RESULTTAGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_RESULTTAGS__CCTOR_OFFSET))();
		}
	};
}
