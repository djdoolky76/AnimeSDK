#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERUPDATEAVATARIDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BE7A90)
#define PROTO_PLAYERUPDATEAVATARIDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BE7AD0)
#define PROTO_PLAYERUPDATEAVATARIDRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6BE7AE0)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateAvatarIdRsp___c_TypeDefinitionIndex = 33636;

	class PlayerUpdateAvatarIdRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateAvatarIdRsp___c_TypeDefinitionIndex)->GetStaticField(0x19880, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
