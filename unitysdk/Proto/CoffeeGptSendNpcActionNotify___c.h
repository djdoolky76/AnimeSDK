#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x735CF60)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x735CFA0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x735CFB0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeGptSendNpcActionNotify___c_TypeDefinitionIndex = 27269;

	class CoffeeGptSendNpcActionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeGptSendNpcActionNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D868, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
