#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEREPLYREADREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2F560)
#define PROTO_STARMESSAGEREPLYREADREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2F5A0)
#define PROTO_STARMESSAGEREPLYREADREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F2F5B0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReadReq___c_TypeDefinitionIndex = 39796;

	class StarMessageReplyReadReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyReadReq___c_TypeDefinitionIndex)->GetStaticField(0x1FFC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYREADREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
