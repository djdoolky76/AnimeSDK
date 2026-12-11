#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE8260)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE82A0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7FE82B0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTakeExtraRewardRsp___c_TypeDefinitionIndex = 40264;

	class NpcAffairTakeExtraRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTakeExtraRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x20420, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
