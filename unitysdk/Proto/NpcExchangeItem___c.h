#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCEXCHANGEITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8246290)
#define PROTO_NPCEXCHANGEITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82462D0)
#define PROTO_NPCEXCHANGEITEM___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x82462E0)

namespace Proto
{
	inline static constexpr unsigned int NpcExchangeItem___c_TypeDefinitionIndex = 28427;

	class NpcExchangeItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcExchangeItem___c_TypeDefinitionIndex)->GetStaticField(0x20EE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEXCHANGEITEM___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
