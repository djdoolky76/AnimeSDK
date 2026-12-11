#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TASSELSHOPDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0E980)
#define PROTO_TASSELSHOPDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0E9C0)
#define PROTO_TASSELSHOPDATANOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6C0E9D0)

namespace Proto
{
	inline static constexpr unsigned int TasselShopDataNotify___c_TypeDefinitionIndex = 33735;

	class TasselShopDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TasselShopDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x19FC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASSELSHOPDATANOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
