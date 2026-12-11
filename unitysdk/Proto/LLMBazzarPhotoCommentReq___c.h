#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMBAZZARPHOTOCOMMENTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x807C0D0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x807C110)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x807C120)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoCommentReq___c_TypeDefinitionIndex = 40564;

	class LLMBazzarPhotoCommentReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentReq___c_TypeDefinitionIndex)->GetStaticField(0x20650, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
