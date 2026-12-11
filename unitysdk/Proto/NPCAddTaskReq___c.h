#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCADDTASKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0D6B0)
#define PROTO_NPCADDTASKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0D6F0)
#define PROTO_NPCADDTASKREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6C0D700)

namespace Proto
{
	inline static constexpr unsigned int NPCAddTaskReq___c_TypeDefinitionIndex = 33731;

	class NPCAddTaskReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCAddTaskReq___c_TypeDefinitionIndex)->GetStaticField(0x19DE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
