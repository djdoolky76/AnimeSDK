#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING_COMPARE_OFFSET UNITYSDK_OFFSET(0xA05E630)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xA05E600)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING__CCTOR_OFFSET UNITYSDK_OFFSET(0xA05E810)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING__CTOR_OFFSET UNITYSDK_OFFSET(0xA05E800)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentTypeComparerByIdAscending_TypeDefinitionIndex = 2432;

	class EntityManagerCore_ComponentTypeComparerByIdAscending
	{
	public:
		static ::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdAscending** StaticGet__default()
		{
			return (::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdAscending**)Il2CppClass::FromTypeDefinitionIndex(EntityManagerCore_ComponentTypeComparerByIdAscending_TypeDefinitionIndex)->GetStaticField(0x8C98, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdAscending* get_Default()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentTypeComparerByIdAscending*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING_GET_DEFAULT_OFFSET))();
		}

		::System::Int32 Compare(::System::Type* EFF1A49B2A0B062F, ::System::Type* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTTYPECOMPARERBYIDASCENDING_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
