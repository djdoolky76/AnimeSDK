#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCONFIRMGUESTRELATIONRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D4240)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74D4280)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x74D4290)

namespace Proto
{
	inline static constexpr unsigned int NpcConfirmGuestRelationRsp___c_TypeDefinitionIndex = 37788;

	class NpcConfirmGuestRelationRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcConfirmGuestRelationRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E3B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
