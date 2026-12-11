#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONGEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D5870)
#define PROTO_NPCSPECIALINTERACTIONGEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66D5890)
#define PROTO_NPCSPECIALINTERACTIONGEM___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x66D58A0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionGem___c_TypeDefinitionIndex = 31077;

	class NpcSpecialInteractionGem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionGem___c_TypeDefinitionIndex)->GetStaticField(0x16690, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
