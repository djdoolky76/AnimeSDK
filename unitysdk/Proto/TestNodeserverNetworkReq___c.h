#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TESTNODESERVERNETWORKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x634D520)
#define PROTO_TESTNODESERVERNETWORKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x634D560)
#define PROTO_TESTNODESERVERNETWORKREQ___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x634D570)

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkReq___c_TypeDefinitionIndex = 29097;

	class TestNodeserverNetworkReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TestNodeserverNetworkReq___c_TypeDefinitionIndex)->GetStaticField(0x129E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKREQ___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
