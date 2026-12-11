#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AVATARINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF1DE0)
#define PROTO_AVATARINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF1E00)
#define PROTO_AVATARINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7EF1E10)

namespace Proto
{
	inline static constexpr unsigned int AvatarInfo___c_TypeDefinitionIndex = 39651;

	class AvatarInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AvatarInfo___c_TypeDefinitionIndex)->GetStaticField(0x1FDD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
