#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSHOPALLNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F43C20)
#define PROTO_NPCSHOPALLNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F43C40)
#define PROTO_NPCSHOPALLNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7F43C50)

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllNotify___c_TypeDefinitionIndex = 39846;

	class NpcShopAllNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcShopAllNotify___c_TypeDefinitionIndex)->GetStaticField(0x201F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
