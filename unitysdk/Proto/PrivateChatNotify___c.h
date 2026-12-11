#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIVATECHATNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7036F60)
#define PROTO_PRIVATECHATNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7036FA0)
#define PROTO_PRIVATECHATNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7036FB0)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatNotify___c_TypeDefinitionIndex = 35471;

	class PrivateChatNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatNotify___c_TypeDefinitionIndex)->GetStaticField(0x1C1D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
