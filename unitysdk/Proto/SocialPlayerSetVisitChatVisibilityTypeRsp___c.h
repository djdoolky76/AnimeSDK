#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66AC3C0)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66AC400)
#define PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x66AC410)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetVisitChatVisibilityTypeRsp___c_TypeDefinitionIndex = 31004;

	class SocialPlayerSetVisitChatVisibilityTypeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetVisitChatVisibilityTypeRsp___c_TypeDefinitionIndex)->GetStaticField(0x162B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETVISITCHATVISIBILITYTYPERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
