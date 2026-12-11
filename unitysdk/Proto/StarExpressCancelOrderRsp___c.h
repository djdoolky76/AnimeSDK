#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STAREXPRESSCANCELORDERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B8E00)
#define PROTO_STAREXPRESSCANCELORDERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62B8E40)
#define PROTO_STAREXPRESSCANCELORDERRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x62B8E50)

namespace Proto
{
	inline static constexpr unsigned int StarExpressCancelOrderRsp___c_TypeDefinitionIndex = 26419;

	class StarExpressCancelOrderRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarExpressCancelOrderRsp___c_TypeDefinitionIndex)->GetStaticField(0x122C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCANCELORDERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCANCELORDERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCANCELORDERRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
