#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B5F80)
#define PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64B5FC0)
#define PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x64B5FD0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeRabbitExchangeInfoNotify___c_TypeDefinitionIndex = 29788;

	class HairDyeRabbitExchangeInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HairDyeRabbitExchangeInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x14688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEINFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
