#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRTRIGGERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x621E8C0)
#define PROTO_NPCAFFAIRTRIGGERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x621E8E0)
#define PROTO_NPCAFFAIRTRIGGERDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x621E8F0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTriggerData___c_TypeDefinitionIndex = 26092;

	class NpcAffairTriggerData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTriggerData___c_TypeDefinitionIndex)->GetStaticField(0x11668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRIGGERDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
