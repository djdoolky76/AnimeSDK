#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WISHPUBLISHREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E4920)
#define PROTO_WISHPUBLISHREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61E4960)
#define PROTO_WISHPUBLISHREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x61E4970)

namespace Proto
{
	inline static constexpr unsigned int WishPublishReq___c_TypeDefinitionIndex = 25970;

	class WishPublishReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WishPublishReq___c_TypeDefinitionIndex)->GetStaticField(0x11C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHPUBLISHREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
