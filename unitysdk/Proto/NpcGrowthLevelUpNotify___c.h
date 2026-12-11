#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGROWTHLEVELUPNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C88540)
#define PROTO_NPCGROWTHLEVELUPNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C88580)
#define PROTO_NPCGROWTHLEVELUPNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6C88590)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelUpNotify___c_TypeDefinitionIndex = 34051;

	class NpcGrowthLevelUpNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthLevelUpNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A320, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
