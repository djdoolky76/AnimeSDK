#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING_COMPARE_OFFSET UNITYSDK_OFFSET(0xA05E860)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xA05E830)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING__CCTOR_OFFSET UNITYSDK_OFFSET(0xA05EA40)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING__CTOR_OFFSET UNITYSDK_OFFSET(0xA05EA30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentTypeComparerByIdDecending_TypeDefinitionIndex = 2433;

	class EntityManagerCore_ComponentTypeComparerByIdDecending
	{
	public:
		static ::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdDecending** StaticGet__default()
		{
			return (::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdDecending**)Il2CppClass::FromTypeDefinitionIndex(EntityManagerCore_ComponentTypeComparerByIdDecending_TypeDefinitionIndex)->GetStaticField(0x8CA0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdDecending* get_Default()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdDecending*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING_GET_DEFAULT_OFFSET))();
		}

		::System::Int32 Compare(::System::Type* EFF1A49B2A0B062F, ::System::Type* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDDECENDING_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
