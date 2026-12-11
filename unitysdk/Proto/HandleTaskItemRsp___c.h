#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HANDLETASKITEMRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE6F7C0)
#define PROTO_HANDLETASKITEMRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBE6F800)
#define PROTO_HANDLETASKITEMRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xBE6F810)

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemRsp___c_TypeDefinitionIndex = 10942;

	class HandleTaskItemRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemRsp___c_TypeDefinitionIndex)->GetStaticField(0xD218, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
