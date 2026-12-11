#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERSYNCDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD55D0)
#define PROTO_PLAYERSYNCDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD5610)
#define PROTO_PLAYERSYNCDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6AD5620)

namespace Proto
{
	inline static constexpr unsigned int PlayerSyncDataNotify___c_TypeDefinitionIndex = 33306;

	class PlayerSyncDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerSyncDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x19238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSYNCDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
