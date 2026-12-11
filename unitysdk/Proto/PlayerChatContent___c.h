#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERCHATCONTENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBBF60)
#define PROTO_PLAYERCHATCONTENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BBBFA0)
#define PROTO_PLAYERCHATCONTENT___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x6BBBFB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerChatContent___c_TypeDefinitionIndex = 33563;

	class PlayerChatContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerChatContent___c_TypeDefinitionIndex)->GetStaticField(0x19830, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}
