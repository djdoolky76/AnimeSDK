#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MARKETMESSAGELIKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E75A0)
#define PROTO_MARKETMESSAGELIKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64E75E0)
#define PROTO_MARKETMESSAGELIKEREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x64E75F0)

namespace Proto
{
	inline static constexpr unsigned int MarketMessageLikeReq___c_TypeDefinitionIndex = 29920;

	class MarketMessageLikeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MarketMessageLikeReq___c_TypeDefinitionIndex)->GetStaticField(0x14760, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MARKETMESSAGELIKEREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
