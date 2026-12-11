#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCPURCHASEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68BA080)
#define PROTO_NPCPURCHASEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68BA0C0)
#define PROTO_NPCPURCHASEDATA___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x68BA0D0)

namespace Proto
{
	inline static constexpr unsigned int NpcPurchaseData___c_TypeDefinitionIndex = 31966;

	class NpcPurchaseData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcPurchaseData___c_TypeDefinitionIndex)->GetStaticField(0x17EC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPURCHASEDATA___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
