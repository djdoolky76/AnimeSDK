#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETMYFOLLOWINGLISTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68BC0A0)
#define PROTO_GETMYFOLLOWINGLISTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68BC0E0)
#define PROTO_GETMYFOLLOWINGLISTRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x68BC0F0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFollowingListRsp___c_TypeDefinitionIndex = 31976;

	class GetMyFollowingListRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetMyFollowingListRsp___c_TypeDefinitionIndex)->GetStaticField(0x17DF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFOLLOWINGLISTRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
