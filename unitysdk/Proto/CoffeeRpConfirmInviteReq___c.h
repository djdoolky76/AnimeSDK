#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPCONFIRMINVITEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68EEF90)
#define PROTO_COFFEERPCONFIRMINVITEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68EEFD0)
#define PROTO_COFFEERPCONFIRMINVITEREQ___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x68EEFE0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpConfirmInviteReq___c_TypeDefinitionIndex = 32091;

	class CoffeeRpConfirmInviteReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpConfirmInviteReq___c_TypeDefinitionIndex)->GetStaticField(0x17D00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITEREQ___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
