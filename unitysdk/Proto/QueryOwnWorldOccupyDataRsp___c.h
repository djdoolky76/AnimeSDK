#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYOWNWORLDOCCUPYDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3E170)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3E1B0)
#define PROTO_QUERYOWNWORLDOCCUPYDATARSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7E3E1C0)

namespace Proto
{
	inline static constexpr unsigned int QueryOwnWorldOccupyDataRsp___c_TypeDefinitionIndex = 39518;

	class QueryOwnWorldOccupyDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QueryOwnWorldOccupyDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FA08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYOWNWORLDOCCUPYDATARSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
