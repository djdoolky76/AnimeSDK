#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELFRIENDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E00F0)
#define PROTO_DELFRIENDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74E0130)
#define PROTO_DELFRIENDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x74E0140)

namespace Proto
{
	inline static constexpr unsigned int DelFriendReq___c_TypeDefinitionIndex = 37814;

	class DelFriendReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DelFriendReq___c_TypeDefinitionIndex)->GetStaticField(0x1E2E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELFRIENDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
