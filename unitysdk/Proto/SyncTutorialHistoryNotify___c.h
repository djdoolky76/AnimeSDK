#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCTUTORIALHISTORYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A58C70)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8A58C90)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8A58CA0)

namespace Proto
{
	inline static constexpr unsigned int SyncTutorialHistoryNotify___c_TypeDefinitionIndex = 20276;

	class SyncTutorialHistoryNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncTutorialHistoryNotify___c_TypeDefinitionIndex)->GetStaticField(0x6E30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
