#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MITAIORDERPURCHASESAVINGRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82659B0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82659F0)
#define PROTO_MITAIORDERPURCHASESAVINGRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x8265A00)

namespace Proto
{
	inline static constexpr unsigned int MitaiOrderPurchaseSavingRsp___c_TypeDefinitionIndex = 28497;

	class MitaiOrderPurchaseSavingRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiOrderPurchaseSavingRsp___c_TypeDefinitionIndex)->GetStaticField(0x20EC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIORDERPURCHASESAVINGRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
