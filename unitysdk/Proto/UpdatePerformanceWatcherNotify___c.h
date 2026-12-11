#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2385E0)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC238620)
#define PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xC238630)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherNotify___c_TypeDefinitionIndex = 12032;

	class UpdatePerformanceWatcherNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherNotify___c_TypeDefinitionIndex)->GetStaticField(0xEF30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
