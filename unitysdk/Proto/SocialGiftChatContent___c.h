#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALGIFTCHATCONTENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7313730)
#define PROTO_SOCIALGIFTCHATCONTENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7313770)
#define PROTO_SOCIALGIFTCHATCONTENT___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x7313780)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftChatContent___c_TypeDefinitionIndex = 27133;

	class SocialGiftChatContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftChatContent___c_TypeDefinitionIndex)->GetStaticField(0x1DB98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCHATCONTENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCHATCONTENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCHATCONTENT___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
