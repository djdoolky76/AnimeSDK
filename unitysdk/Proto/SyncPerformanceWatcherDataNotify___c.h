#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBCBBD30)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBBD50)
#define PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0xBCBBD60)

namespace Proto
{
	inline static constexpr unsigned int SyncPerformanceWatcherDataNotify___c_TypeDefinitionIndex = 10452;

	class SyncPerformanceWatcherDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncPerformanceWatcherDataNotify___c_TypeDefinitionIndex)->GetStaticField(0xD120, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPERFORMANCEWATCHERDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
