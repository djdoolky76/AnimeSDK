#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPQUERYINFOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC25B0)
#define PROTO_COFFEERPQUERYINFOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC25F0)
#define PROTO_COFFEERPQUERYINFOREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6DC2600)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpQueryInfoReq___c_TypeDefinitionIndex = 26992;

	class CoffeeRpQueryInfoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpQueryInfoReq___c_TypeDefinitionIndex)->GetStaticField(0x1AD28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
