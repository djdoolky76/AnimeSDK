#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCACTIONRECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6583210)
#define PROTO_NPCACTIONRECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6583230)
#define PROTO_NPCACTIONRECORD___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x6583240)

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecord___c_TypeDefinitionIndex = 30323;

	class NpcActionRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecord___c_TypeDefinitionIndex)->GetStaticField(0x15550, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORD___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
