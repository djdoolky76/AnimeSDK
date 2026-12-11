#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ADDWORLDOCCUPYDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8F2D0)
#define PROTO_ADDWORLDOCCUPYDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8F2F0)
#define PROTO_ADDWORLDOCCUPYDATARSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F8F300)

namespace Proto
{
	inline static constexpr unsigned int AddWorldOccupyDataRsp___c_TypeDefinitionIndex = 40036;

	class AddWorldOccupyDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AddWorldOccupyDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x20140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDWORLDOCCUPYDATARSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
