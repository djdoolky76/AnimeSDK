#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDBESTIEALLMOMENTSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x665A980)
#define PROTO_FRIENDBESTIEALLMOMENTSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x665A9C0)
#define PROTO_FRIENDBESTIEALLMOMENTSREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x665A9D0)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieAllMomentsReq___c_TypeDefinitionIndex = 30859;

	class FriendBestieAllMomentsReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieAllMomentsReq___c_TypeDefinitionIndex)->GetStaticField(0x160B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
