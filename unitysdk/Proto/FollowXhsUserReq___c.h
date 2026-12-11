#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOLLOWXHSUSERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DAF990)
#define PROTO_FOLLOWXHSUSERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DAF9D0)
#define PROTO_FOLLOWXHSUSERREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7DAF9E0)

namespace Proto
{
	inline static constexpr unsigned int FollowXhsUserReq___c_TypeDefinitionIndex = 39230;

	class FollowXhsUserReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FollowXhsUserReq___c_TypeDefinitionIndex)->GetStaticField(0x1F5B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
