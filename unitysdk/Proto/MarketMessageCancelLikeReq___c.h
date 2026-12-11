#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MARKETMESSAGECANCELLIKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6598F40)
#define PROTO_MARKETMESSAGECANCELLIKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6598F80)
#define PROTO_MARKETMESSAGECANCELLIKEREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6598F90)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageCancelLikeReq___c_TypeDefinitionIndex = 30386;

	class MarketMessageCancelLikeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageCancelLikeReq___c_TypeDefinitionIndex)->GetStaticField(0x15540, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGECANCELLIKEREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
