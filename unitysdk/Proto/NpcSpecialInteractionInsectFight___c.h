#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69731F0)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6973210)
#define PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6973220)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionInsectFight___c_TypeDefinitionIndex = 32412;

	class NpcSpecialInteractionInsectFight___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionInsectFight___c_TypeDefinitionIndex)->GetStaticField(0x18410, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONINSECTFIGHT___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
