#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETPLAYERTOKENRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B6FB0)
#define PROTO_GETPLAYERTOKENRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62B6FD0)
#define PROTO_GETPLAYERTOKENRSP___C___CCTOR_B__114_0_OFFSET UNITYSDK_OFFSET(0x62B6FE0)

namespace Proto
{
	inline static constexpr unsigned int GetPlayerTokenRsp___c_TypeDefinitionIndex = 26412;

	class GetPlayerTokenRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetPlayerTokenRsp___c_TypeDefinitionIndex)->GetStaticField(0x120E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__114_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETPLAYERTOKENRSP___C___CCTOR_B__114_0_OFFSET))(this);
		}
	};
}
