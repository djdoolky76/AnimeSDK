#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FDD80)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64FDDC0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x64FDDD0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewRsp___c_TypeDefinitionIndex = 29985;

	class NpcSpecialInteractionPreviewRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewRsp___c_TypeDefinitionIndex)->GetStaticField(0x15040, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
