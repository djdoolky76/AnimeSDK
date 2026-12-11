#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALGIFTSENDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x812F020)
#define PROTO_SOCIALGIFTSENDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x812F060)
#define PROTO_SOCIALGIFTSENDRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x812F070)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftSendRsp___c_TypeDefinitionIndex = 27768;

	class SocialGiftSendRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftSendRsp___c_TypeDefinitionIndex)->GetStaticField(0x20AF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTSENDRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
