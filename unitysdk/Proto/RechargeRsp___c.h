#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RECHARGERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D27780)
#define PROTO_RECHARGERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D277C0)
#define PROTO_RECHARGERSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D277D0)

namespace Proto
{
	inline static constexpr unsigned int RechargeRsp___c_TypeDefinitionIndex = 38873;

	class RechargeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RechargeRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F350, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGERSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
