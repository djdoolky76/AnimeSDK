#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TESTNODESERVERNETWORKRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD3FA0)
#define PROTO_TESTNODESERVERNETWORKRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD3FE0)
#define PROTO_TESTNODESERVERNETWORKRSP___C___CCTOR_B__70_0_OFFSET UNITYSDK_OFFSET(0x7BD3FF0)

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkRsp___c_TypeDefinitionIndex = 38095;

	class TestNodeserverNetworkRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TestNodeserverNetworkRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EC10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__70_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP___C___CCTOR_B__70_0_OFFSET))(this);
		}
	};
}
