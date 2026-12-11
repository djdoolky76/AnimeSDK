#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEPERFORMANCEWATCHERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0F6A90)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F6AD0)
#define PROTO_UPDATEPERFORMANCEWATCHERREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xB0F6AE0)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherReq___c_TypeDefinitionIndex = 6319;

	class UpdatePerformanceWatcherReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherReq___c_TypeDefinitionIndex)->GetStaticField(0xBAD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
