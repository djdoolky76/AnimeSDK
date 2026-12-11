#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A0100)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64A0140)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x64A0150)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionAttraction_Types_ActiveData___c_TypeDefinitionIndex = 29754;

	class NpcSpecialInteractionAttraction_Types_ActiveData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionAttraction_Types_ActiveData___c_TypeDefinitionIndex)->GetStaticField(0x147B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_TYPES_ACTIVEDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
