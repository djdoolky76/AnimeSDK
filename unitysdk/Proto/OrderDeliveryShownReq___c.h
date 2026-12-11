#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ORDERDELIVERYSHOWNREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8127770)
#define PROTO_ORDERDELIVERYSHOWNREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81277B0)
#define PROTO_ORDERDELIVERYSHOWNREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x81277C0)

namespace Proto
{
	inline static constexpr unsigned int OrderDeliveryShownReq___c_TypeDefinitionIndex = 27751;

	class OrderDeliveryShownReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OrderDeliveryShownReq___c_TypeDefinitionIndex)->GetStaticField(0x20A80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ORDERDELIVERYSHOWNREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
