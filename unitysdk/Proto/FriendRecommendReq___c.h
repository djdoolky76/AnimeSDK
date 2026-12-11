#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDRECOMMENDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x704A0E0)
#define PROTO_FRIENDRECOMMENDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x704A120)
#define PROTO_FRIENDRECOMMENDREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x704A130)

namespace Proto
{
	inline static constexpr unsigned int FriendRecommendReq___c_TypeDefinitionIndex = 35504;

	class FriendRecommendReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendRecommendReq___c_TypeDefinitionIndex)->GetStaticField(0x1C0A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
