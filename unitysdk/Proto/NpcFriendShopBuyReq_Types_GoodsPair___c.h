#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F2270)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73F22B0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x73F22C0)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopBuyReq_Types_GoodsPair___c_TypeDefinitionIndex = 37297;

	class NpcFriendShopBuyReq_Types_GoodsPair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopBuyReq_Types_GoodsPair___c_TypeDefinitionIndex)->GetStaticField(0x1DE28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
