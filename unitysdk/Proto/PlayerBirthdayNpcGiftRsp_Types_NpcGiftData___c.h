#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D6C40)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74D6C80)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x74D6C90)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNpcGiftRsp_Types_NpcGiftData___c_TypeDefinitionIndex = 37792;

	class PlayerBirthdayNpcGiftRsp_Types_NpcGiftData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNpcGiftRsp_Types_NpcGiftData___c_TypeDefinitionIndex)->GetStaticField(0x1E418, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP_TYPES_NPCGIFTDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
