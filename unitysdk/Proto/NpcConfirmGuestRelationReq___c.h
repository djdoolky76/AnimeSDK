#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCONFIRMGUESTRELATIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8285F30)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8285F70)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x8285F80)

namespace Proto
{
	inline static constexpr unsigned int NpcConfirmGuestRelationReq___c_TypeDefinitionIndex = 28571;

	class NpcConfirmGuestRelationReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcConfirmGuestRelationReq___c_TypeDefinitionIndex)->GetStaticField(0x210F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
