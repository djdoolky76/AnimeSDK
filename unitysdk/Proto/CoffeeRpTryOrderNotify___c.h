#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPTRYORDERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66353B0)
#define PROTO_COFFEERPTRYORDERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66353F0)
#define PROTO_COFFEERPTRYORDERNOTIFY___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x6635400)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpTryOrderNotify___c_TypeDefinitionIndex = 30779;

	class CoffeeRpTryOrderNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpTryOrderNotify___c_TypeDefinitionIndex)->GetStaticField(0x15950, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
