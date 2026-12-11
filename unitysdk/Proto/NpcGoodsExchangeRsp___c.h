#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGOODSEXCHANGERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E2EE60)
#define PROTO_NPCGOODSEXCHANGERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E2EEA0)
#define PROTO_NPCGOODSEXCHANGERSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6E2EEB0)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeRsp___c_TypeDefinitionIndex = 34744;

	class NpcGoodsExchangeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B218, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
