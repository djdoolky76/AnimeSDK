#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D6CD0)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74D6D10)
#define PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x74D6D20)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNpcGiftRsp___c_TypeDefinitionIndex = 37796;

	class PlayerBirthdayNpcGiftRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNpcGiftRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E410, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNPCGIFTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
