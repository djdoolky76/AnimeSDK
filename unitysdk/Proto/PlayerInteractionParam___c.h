#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERINTERACTIONPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67A5290)
#define PROTO_PLAYERINTERACTIONPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67A52B0)
#define PROTO_PLAYERINTERACTIONPARAM___C___CCTOR_B__77_0_OFFSET UNITYSDK_OFFSET(0x67A52C0)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionParam___c_TypeDefinitionIndex = 31609;

	class PlayerInteractionParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionParam___c_TypeDefinitionIndex)->GetStaticField(0x16C00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__77_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTIONPARAM___C___CCTOR_B__77_0_OFFSET))(this);
		}
	};
}
