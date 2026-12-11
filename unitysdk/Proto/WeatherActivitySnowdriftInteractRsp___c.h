#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E6260)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71E62A0)
#define PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x71E62B0)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowdriftInteractRsp___c_TypeDefinitionIndex = 36477;

	class WeatherActivitySnowdriftInteractRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowdriftInteractRsp___c_TypeDefinitionIndex)->GetStaticField(0x1D100, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWDRIFTINTERACTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
