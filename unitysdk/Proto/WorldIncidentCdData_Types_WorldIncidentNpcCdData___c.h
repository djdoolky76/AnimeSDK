#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D50980)
#define PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D509A0)
#define PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D509B0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentCdData_Types_WorldIncidentNpcCdData___c_TypeDefinitionIndex = 38978;

	class WorldIncidentCdData_Types_WorldIncidentNpcCdData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCdData_Types_WorldIncidentNpcCdData___c_TypeDefinitionIndex)->GetStaticField(0x1F838, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_TYPES_WORLDINCIDENTNPCCDDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
