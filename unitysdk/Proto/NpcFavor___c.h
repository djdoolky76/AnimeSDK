#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFAVOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6720FF0)
#define PROTO_NPCFAVOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6721010)
#define PROTO_NPCFAVOR___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x6721020)

namespace Proto
{
	inline static constexpr unsigned int NpcFavor___c_TypeDefinitionIndex = 31277;

	class NpcFavor___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFavor___c_TypeDefinitionIndex)->GetStaticField(0x16678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVOR___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
