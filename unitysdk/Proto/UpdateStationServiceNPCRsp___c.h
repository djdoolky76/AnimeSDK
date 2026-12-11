#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATESTATIONSERVICENPCRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x802D510)
#define PROTO_UPDATESTATIONSERVICENPCRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x802D550)
#define PROTO_UPDATESTATIONSERVICENPCRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x802D560)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationServiceNPCRsp___c_TypeDefinitionIndex = 40437;

	class UpdateStationServiceNPCRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationServiceNPCRsp___c_TypeDefinitionIndex)->GetStaticField(0x20758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
