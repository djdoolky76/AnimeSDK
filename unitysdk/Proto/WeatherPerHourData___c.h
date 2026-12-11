#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherExtendType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEATHERPERHOURDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74741C0)
#define PROTO_WEATHERPERHOURDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74741E0)
#define PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x74741F0)
#define PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_1_OFFSET UNITYSDK_OFFSET(0x7474220)
#define PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_2_OFFSET UNITYSDK_OFFSET(0x7474230)

namespace Proto
{
	inline static constexpr unsigned int WeatherPerHourData___c_TypeDefinitionIndex = 37550;

	class WeatherPerHourData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeatherPerHourData___c_TypeDefinitionIndex)->GetStaticField(0x1E528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__41_1(::Proto::WeatherExtendType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::WeatherExtendType))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::WeatherExtendType __cctor_b__41_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::WeatherExtendType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERPERHOURDATA___C___CCTOR_B__41_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
