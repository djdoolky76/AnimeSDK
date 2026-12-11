#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHABITATALLDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DDEE0)
#define PROTO_PLAYERHABITATALLDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61DDF20)
#define PROTO_PLAYERHABITATALLDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x61DDF30)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatAllDataNotify___c_TypeDefinitionIndex = 25955;

	class PlayerHabitatAllDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatAllDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x11938, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATALLDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATALLDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATALLDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
