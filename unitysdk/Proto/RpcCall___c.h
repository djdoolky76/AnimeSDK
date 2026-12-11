#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RPCCALL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x636B040)
#define PROTO_RPCCALL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x636B060)
#define PROTO_RPCCALL___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x636B070)

namespace Proto
{
	inline static constexpr unsigned int RpcCall___c_TypeDefinitionIndex = 29168;

	class RpcCall___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RpcCall___c_TypeDefinitionIndex)->GetStaticField(0x12EB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RPCCALL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCCALL___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
