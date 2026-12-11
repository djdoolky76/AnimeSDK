#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OPORDERDELIVERYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B64F0)
#define PROTO_OPORDERDELIVERYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65B6530)
#define PROTO_OPORDERDELIVERYNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x65B6540)

namespace Proto
{
	inline static constexpr unsigned int OpOrderDeliveryNotify___c_TypeDefinitionIndex = 30445;

	class OpOrderDeliveryNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OpOrderDeliveryNotify___c_TypeDefinitionIndex)->GetStaticField(0x15588, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
