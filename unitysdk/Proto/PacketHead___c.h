#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PACKETHEAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1C1AD0)
#define PROTO_PACKETHEAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1C1AF0)
#define PROTO_PACKETHEAD___C___CCTOR_B__130_0_OFFSET UNITYSDK_OFFSET(0xA1C1B00)

namespace Proto
{
	inline static constexpr unsigned int PacketHead___c_TypeDefinitionIndex = 24111;

	class PacketHead___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PacketHead___c_TypeDefinitionIndex)->GetStaticField(0x9DC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__130_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKETHEAD___C___CCTOR_B__130_0_OFFSET))(this);
		}
	};
}
