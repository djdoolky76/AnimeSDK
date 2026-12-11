#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7251F20)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7251F40)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7251F50)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentCategoryCdData_Types_WorldIncidentNpcCdData___c_TypeDefinitionIndex = 36697;

	class WorldIncidentCategoryCdData_Types_WorldIncidentNpcCdData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCategoryCdData_Types_WorldIncidentNpcCdData___c_TypeDefinitionIndex)->GetStaticField(0x1D4B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
