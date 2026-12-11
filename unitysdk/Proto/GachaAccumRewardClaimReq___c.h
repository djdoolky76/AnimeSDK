#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHAACCUMREWARDCLAIMREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69291B0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69291F0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6929200)

namespace Proto
{
	inline static constexpr unsigned int GachaAccumRewardClaimReq___c_TypeDefinitionIndex = 32211;

	class GachaAccumRewardClaimReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaAccumRewardClaimReq___c_TypeDefinitionIndex)->GetStaticField(0x18348, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
