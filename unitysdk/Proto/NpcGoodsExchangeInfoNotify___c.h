#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGOODSEXCHANGEINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8143200)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8143220)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8143230)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeInfoNotify___c_TypeDefinitionIndex = 27829;

	class NpcGoodsExchangeInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x20A70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
