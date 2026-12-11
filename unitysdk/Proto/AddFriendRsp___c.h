#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ADDFRIENDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B8A050)
#define PROTO_ADDFRIENDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B8A090)
#define PROTO_ADDFRIENDRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6B8A0A0)

namespace Proto
{
	inline static constexpr unsigned int AddFriendRsp___c_TypeDefinitionIndex = 33420;

	class AddFriendRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AddFriendRsp___c_TypeDefinitionIndex)->GetStaticField(0x19550, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
