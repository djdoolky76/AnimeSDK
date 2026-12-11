#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DB2E90)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB2ED0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7DB2EE0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTakeExtraRewardReq___c_TypeDefinitionIndex = 39236;

	class NpcAffairTakeExtraRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTakeExtraRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x1F660, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
