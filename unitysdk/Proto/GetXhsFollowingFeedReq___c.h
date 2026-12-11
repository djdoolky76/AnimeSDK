#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSFOLLOWINGFEEDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6D630)
#define PROTO_GETXHSFOLLOWINGFEEDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6D670)
#define PROTO_GETXHSFOLLOWINGFEEDREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6A6D680)

namespace Proto
{
	inline static constexpr unsigned int GetXhsFollowingFeedReq___c_TypeDefinitionIndex = 33071;

	class GetXhsFollowingFeedReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsFollowingFeedReq___c_TypeDefinitionIndex)->GetStaticField(0x18CB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
