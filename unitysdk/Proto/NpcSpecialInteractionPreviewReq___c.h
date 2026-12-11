#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x679F230)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x679F270)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x679F280)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewReq___c_TypeDefinitionIndex = 31600;

	class NpcSpecialInteractionPreviewReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewReq___c_TypeDefinitionIndex)->GetStaticField(0x16BC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
