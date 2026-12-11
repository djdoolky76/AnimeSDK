#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDOPERATEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7429B00)
#define PROTO_FRIENDOPERATEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7429B40)
#define PROTO_FRIENDOPERATEREQ___C___CCTOR_B__64_0_OFFSET UNITYSDK_OFFSET(0x7429B50)

namespace Proto
{
	inline static constexpr unsigned int FriendOperateReq___c_TypeDefinitionIndex = 37388;

	class FriendOperateReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendOperateReq___c_TypeDefinitionIndex)->GetStaticField(0x1E070, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__64_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDOPERATEREQ___C___CCTOR_B__64_0_OFFSET))(this);
		}
	};
}
