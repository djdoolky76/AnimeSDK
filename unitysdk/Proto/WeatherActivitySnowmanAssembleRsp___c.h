#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD0A70)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD0AB0)
#define PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7FD0AC0)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleRsp___c_TypeDefinitionIndex = 40203;

	class WeatherActivitySnowmanAssembleRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanAssembleRsp___c_TypeDefinitionIndex)->GetStaticField(0x20568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANASSEMBLERSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
