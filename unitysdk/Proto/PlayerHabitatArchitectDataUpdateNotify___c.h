#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E53750)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E53790)
#define PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6E537A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatArchitectDataUpdateNotify___c_TypeDefinitionIndex = 34833;

	class PlayerHabitatArchitectDataUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatArchitectDataUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATARCHITECTDATAUPDATENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
