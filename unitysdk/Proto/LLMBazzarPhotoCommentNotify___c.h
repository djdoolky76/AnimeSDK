#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E6110)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74E6150)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x74E6160)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoCommentNotify___c_TypeDefinitionIndex = 37825;

	class LLMBazzarPhotoCommentNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentNotify___c_TypeDefinitionIndex)->GetStaticField(0x1E688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
