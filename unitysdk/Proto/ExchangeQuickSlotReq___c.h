#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EXCHANGEQUICKSLOTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D4380)
#define PROTO_EXCHANGEQUICKSLOTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66D43C0)
#define PROTO_EXCHANGEQUICKSLOTREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x66D43D0)

namespace Proto
{
	inline static constexpr unsigned int ExchangeQuickSlotReq___c_TypeDefinitionIndex = 31075;

	class ExchangeQuickSlotReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExchangeQuickSlotReq___c_TypeDefinitionIndex)->GetStaticField(0x165F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
