#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONCANCELRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF0370)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DF03B0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DF03C0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionCancelRsp___c_TypeDefinitionIndex = 34613;

	class NpcSpecialInteractionCancelRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionCancelRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B220, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
