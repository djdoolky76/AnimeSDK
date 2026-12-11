#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B68F0)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64B6910)
#define PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x64B6920)

namespace Proto
{
	inline static constexpr unsigned int PlayerAvatarIdUnlockedNotify___c_TypeDefinitionIndex = 29792;

	class PlayerAvatarIdUnlockedNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerAvatarIdUnlockedNotify___c_TypeDefinitionIndex)->GetStaticField(0x14818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERAVATARIDUNLOCKEDNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
