#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7100500)
#define PROTO_NPCSPECIALINTERACTIONPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7100540)
#define PROTO_NPCSPECIALINTERACTIONPARAMS___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x7100550)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionParams___c_TypeDefinitionIndex = 35893;

	class NpcSpecialInteractionParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams___c_TypeDefinitionIndex)->GetStaticField(0x1C6C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
