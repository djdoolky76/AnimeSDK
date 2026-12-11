#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCACTIONSTANDING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE21E0)
#define PROTO_NPCACTIONSTANDING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE2220)
#define PROTO_NPCACTIONSTANDING___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x6CE2230)

namespace Proto
{
	inline static constexpr unsigned int NpcActionStanding___c_TypeDefinitionIndex = 34244;

	class NpcActionStanding___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcActionStanding___c_TypeDefinitionIndex)->GetStaticField(0x1A318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSTANDING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSTANDING___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONSTANDING___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
