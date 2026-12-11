#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERINTERACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB7AD0)
#define PROTO_PLAYERINTERACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB7B10)
#define PROTO_PLAYERINTERACTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6BB7B20)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractRsp___c_TypeDefinitionIndex = 33551;

	class PlayerInteractRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractRsp___c_TypeDefinitionIndex)->GetStaticField(0x19850, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
