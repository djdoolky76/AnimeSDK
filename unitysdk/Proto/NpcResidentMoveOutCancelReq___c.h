#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E48E0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69E4920)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x69E4930)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutCancelReq___c_TypeDefinitionIndex = 32716;

	class NpcResidentMoveOutCancelReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutCancelReq___c_TypeDefinitionIndex)->GetStaticField(0x18858, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
