#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TAKEMAILATTACHMENTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A54360)
#define PROTO_TAKEMAILATTACHMENTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A543A0)
#define PROTO_TAKEMAILATTACHMENTRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6A543B0)

namespace Proto
{
	inline static constexpr unsigned int TakeMailAttachmentRsp___c_TypeDefinitionIndex = 33008;

	class TakeMailAttachmentRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TakeMailAttachmentRsp___c_TypeDefinitionIndex)->GetStaticField(0x18F90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEMAILATTACHMENTRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
