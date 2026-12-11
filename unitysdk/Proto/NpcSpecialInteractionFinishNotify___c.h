#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x685C530)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x685C570)
#define PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x685C580)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionFinishNotify___c_TypeDefinitionIndex = 31775;

	class NpcSpecialInteractionFinishNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionFinishNotify___c_TypeDefinitionIndex)->GetStaticField(0x17710, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONFINISHNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
