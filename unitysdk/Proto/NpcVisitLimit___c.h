#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCVISITLIMIT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D0280)
#define PROTO_NPCVISITLIMIT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69D02C0)
#define PROTO_NPCVISITLIMIT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69D02D0)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitLimit___c_TypeDefinitionIndex = 32665;

	class NpcVisitLimit___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimit___c_TypeDefinitionIndex)->GetStaticField(0x18870, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMIT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMIT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMIT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
