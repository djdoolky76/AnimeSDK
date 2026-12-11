#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7020660)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70206A0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x70206B0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressClaimRiderRewardReq___c_TypeDefinitionIndex = 35416;

	class StarExpressClaimRiderRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarExpressClaimRiderRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x1C2C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
