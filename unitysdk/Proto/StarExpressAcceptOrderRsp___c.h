#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STAREXPRESSACCEPTORDERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7094A40)
#define PROTO_STAREXPRESSACCEPTORDERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7094A80)
#define PROTO_STAREXPRESSACCEPTORDERRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7094A90)

namespace Proto
{
	inline static constexpr unsigned int StarExpressAcceptOrderRsp___c_TypeDefinitionIndex = 35677;

	class StarExpressAcceptOrderRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarExpressAcceptOrderRsp___c_TypeDefinitionIndex)->GetStaticField(0x1C2B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSACCEPTORDERRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
