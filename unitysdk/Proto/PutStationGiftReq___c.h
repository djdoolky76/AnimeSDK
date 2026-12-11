#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PUTSTATIONGIFTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8276760)
#define PROTO_PUTSTATIONGIFTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82767A0)
#define PROTO_PUTSTATIONGIFTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x82767B0)

namespace Proto
{
	inline static constexpr unsigned int PutStationGiftReq___c_TypeDefinitionIndex = 28529;

	class PutStationGiftReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PutStationGiftReq___c_TypeDefinitionIndex)->GetStaticField(0x21148, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUTSTATIONGIFTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
