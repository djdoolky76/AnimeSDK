#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF3610)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF3650)
#define PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6BF3660)

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanDestroyReq___c_TypeDefinitionIndex = 33671;

	class WeatherActivitySnowmanDestroyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WeatherActivitySnowmanDestroyReq___c_TypeDefinitionIndex)->GetStaticField(0x1A078, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERACTIVITYSNOWMANDESTROYREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
