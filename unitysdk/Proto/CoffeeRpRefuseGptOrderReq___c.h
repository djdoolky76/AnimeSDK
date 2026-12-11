#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPREFUSEGPTORDERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E08B0)
#define PROTO_COFFEERPREFUSEGPTORDERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70E08F0)
#define PROTO_COFFEERPREFUSEGPTORDERREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x70E0900)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpRefuseGptOrderReq___c_TypeDefinitionIndex = 35816;

	class CoffeeRpRefuseGptOrderReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpRefuseGptOrderReq___c_TypeDefinitionIndex)->GetStaticField(0x1C5A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPREFUSEGPTORDERREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
