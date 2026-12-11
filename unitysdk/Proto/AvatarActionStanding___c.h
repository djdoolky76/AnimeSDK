#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AVATARACTIONSTANDING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x652CC70)
#define PROTO_AVATARACTIONSTANDING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x652CC90)
#define PROTO_AVATARACTIONSTANDING___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x652CCA0)

namespace Proto
{
	inline static constexpr unsigned int AvatarActionStanding___c_TypeDefinitionIndex = 30113;

	class AvatarActionStanding___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AvatarActionStanding___c_TypeDefinitionIndex)->GetStaticField(0x14DF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSTANDING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSTANDING___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONSTANDING___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
