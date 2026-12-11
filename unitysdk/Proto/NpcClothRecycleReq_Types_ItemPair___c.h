#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF4BA0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF4BE0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7BF4BF0)

namespace Proto
{
	inline static constexpr unsigned int NpcClothRecycleReq_Types_ItemPair___c_TypeDefinitionIndex = 38186;

	class NpcClothRecycleReq_Types_ItemPair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleReq_Types_ItemPair___c_TypeDefinitionIndex)->GetStaticField(0x1EB18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
