#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONATTRACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A0180)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64A01A0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION___C___CCTOR_B__39_0_OFFSET UNITYSDK_OFFSET(0x64A01B0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionAttraction___c_TypeDefinitionIndex = 29758;

	class NpcSpecialInteractionAttraction___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionAttraction___c_TypeDefinitionIndex)->GetStaticField(0x147B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__39_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION___C___CCTOR_B__39_0_OFFSET))(this);
		}
	};
}
