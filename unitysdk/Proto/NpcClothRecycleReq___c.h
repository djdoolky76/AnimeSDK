#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCLOTHRECYCLEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF4C30)
#define PROTO_NPCCLOTHRECYCLEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF4C70)
#define PROTO_NPCCLOTHRECYCLEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7BF4C80)

namespace Proto
{
	inline static constexpr unsigned int NpcClothRecycleReq___c_TypeDefinitionIndex = 38190;

	class NpcClothRecycleReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleReq___c_TypeDefinitionIndex)->GetStaticField(0x1EB10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
