#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCWORLDSTATIONDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DDE890)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DDE8B0)
#define PROTO_SYNCWORLDSTATIONDATANOTIFY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x7DDE8C0)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldStationDataNotify___c_TypeDefinitionIndex = 39331;

	class SyncWorldStationDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldStationDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FA80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDSTATIONDATANOTIFY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
