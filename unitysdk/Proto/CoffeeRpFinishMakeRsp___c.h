#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPFINISHMAKERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E2870)
#define PROTO_COFFEERPFINISHMAKERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71E28B0)
#define PROTO_COFFEERPFINISHMAKERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x71E28C0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpFinishMakeRsp___c_TypeDefinitionIndex = 36470;

	class CoffeeRpFinishMakeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpFinishMakeRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CE58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPFINISHMAKERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
