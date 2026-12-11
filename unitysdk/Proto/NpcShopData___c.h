#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSHOPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6892960)
#define PROTO_NPCSHOPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6892980)
#define PROTO_NPCSHOPDATA___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x6892990)

namespace Proto
{
	inline static constexpr unsigned int NpcShopData___c_TypeDefinitionIndex = 31890;

	class NpcShopData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcShopData___c_TypeDefinitionIndex)->GetStaticField(0x17708, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPDATA___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
