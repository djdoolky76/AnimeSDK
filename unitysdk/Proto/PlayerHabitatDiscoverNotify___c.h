#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHABITATDISCOVERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x632E1B0)
#define PROTO_PLAYERHABITATDISCOVERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x632E1F0)
#define PROTO_PLAYERHABITATDISCOVERNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x632E200)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatDiscoverNotify___c_TypeDefinitionIndex = 29024;

	class PlayerHabitatDiscoverNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatDiscoverNotify___c_TypeDefinitionIndex)->GetStaticField(0x12858, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDISCOVERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDISCOVERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDISCOVERNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
