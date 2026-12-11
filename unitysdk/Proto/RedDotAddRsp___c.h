#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REDDOTADDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F7940)
#define PROTO_REDDOTADDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64F7980)
#define PROTO_REDDOTADDRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x64F7990)

namespace Proto
{
	inline static constexpr unsigned int RedDotAddRsp___c_TypeDefinitionIndex = 29958;

	class RedDotAddRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddRsp___c_TypeDefinitionIndex)->GetStaticField(0x15090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
