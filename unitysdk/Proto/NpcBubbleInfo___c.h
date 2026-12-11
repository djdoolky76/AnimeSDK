#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCBUBBLEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D416F0)
#define PROTO_NPCBUBBLEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D41730)
#define PROTO_NPCBUBBLEINFO___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6D41740)

namespace Proto
{
	inline static constexpr unsigned int NpcBubbleInfo___c_TypeDefinitionIndex = 34454;

	class NpcBubbleInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcBubbleInfo___c_TypeDefinitionIndex)->GetStaticField(0x1A8C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
