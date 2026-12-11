#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4A2A0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4A2E0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7E4A2F0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairDropByTakeRewardReq___c_TypeDefinitionIndex = 27376;

	class NpcAffairDropByTakeRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairDropByTakeRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x1FC50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
