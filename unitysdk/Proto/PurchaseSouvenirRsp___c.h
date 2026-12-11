#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PURCHASESOUVENIRRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B4010)
#define PROTO_PURCHASESOUVENIRRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65B4050)
#define PROTO_PURCHASESOUVENIRRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x65B4060)

namespace Proto
{
	inline static constexpr unsigned int PurchaseSouvenirRsp___c_TypeDefinitionIndex = 30437;

	class PurchaseSouvenirRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PurchaseSouvenirRsp___c_TypeDefinitionIndex)->GetStaticField(0x155C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PURCHASESOUVENIRRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
