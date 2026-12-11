#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYEREXPRESSORDERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x747F260)
#define PROTO_PLAYEREXPRESSORDERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x747F2A0)
#define PROTO_PLAYEREXPRESSORDERINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x747F2B0)

namespace Proto
{
	inline static constexpr unsigned int PlayerExpressOrderInfo___c_TypeDefinitionIndex = 37574;

	class PlayerExpressOrderInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerExpressOrderInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYEREXPRESSORDERINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
