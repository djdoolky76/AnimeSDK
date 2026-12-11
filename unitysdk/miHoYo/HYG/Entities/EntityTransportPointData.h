#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xB8228A0)
#define MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB8228C0)
#define MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB822990)
#define MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xB822A60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityTransportPointData_TypeDefinitionIndex = 9057;

	struct alignas(4) EntityTransportPointData
	{
		static ::miHoYo::HYG::Entities::EntityTransportPointData* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::Entities::EntityTransportPointData*)Il2CppClass::FromTypeDefinitionIndex(EntityTransportPointData_TypeDefinitionIndex)->GetStaticField(0x6820, 1);
		}
		::System::UInt64 transportPointGuid; // 0x10
		::System::UInt32 transportPointId; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA__CCTOR_OFFSET))();
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Entities::EntityTransportPointData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityTransportPointData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Entities::EntityTransportPointData BF834F5665C88EA2, ::miHoYo::HYG::Entities::EntityTransportPointData E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityTransportPointData, ::miHoYo::HYG::Entities::EntityTransportPointData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Entities::EntityTransportPointData BF834F5665C88EA2, ::miHoYo::HYG::Entities::EntityTransportPointData E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EntityTransportPointData, ::miHoYo::HYG::Entities::EntityTransportPointData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYTRANSPORTPOINTDATA_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/
	};
}
