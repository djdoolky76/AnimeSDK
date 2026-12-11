#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BFBBB0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BFBBF0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7BFBC00)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleReq___c_TypeDefinitionIndex = 38209;

	class WeatherActivitySnowmanAssembleReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleReq___c_TypeDefinitionIndex)->GetStaticField(0x1EC18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLEREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
