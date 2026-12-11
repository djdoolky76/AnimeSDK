#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityCookwareInfo_CookingOptionalOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityCookwareCookingInfoWrapper.h"

namespace Proto { class EntityCookwareInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD45DF00)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD45E1C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD45E0B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD45E010)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD45E2C0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityCookwareInfoWrapper_TypeDefinitionIndex = 18536;

	struct alignas(4) EntityCookwareInfoWrapper
	{
		::Proto::EntityCookwareInfo_CookingOptionalOneofCase cookingOptionalCase; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntityCookwareCookingInfoWrapper cooking; // 0x18

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityCookwareInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCookwareInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityCookwareInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCookwareInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWAREINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
