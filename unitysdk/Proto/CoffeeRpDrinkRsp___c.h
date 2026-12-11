#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPDRINKRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71CEB10)
#define PROTO_COFFEERPDRINKRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71CEB50)
#define PROTO_COFFEERPDRINKRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x71CEB60)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpDrinkRsp___c_TypeDefinitionIndex = 36406;

	class CoffeeRpDrinkRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpDrinkRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CE50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPDRINKRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
