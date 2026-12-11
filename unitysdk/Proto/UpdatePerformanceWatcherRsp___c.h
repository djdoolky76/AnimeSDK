#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEPERFORMANCEWATCHERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF21650)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBF21690)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0xBF216A0)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherRsp___c_TypeDefinitionIndex = 11119;

	class UpdatePerformanceWatcherRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherRsp___c_TypeDefinitionIndex)->GetStaticField(0xD3A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
