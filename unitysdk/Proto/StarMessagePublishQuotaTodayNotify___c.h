#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8CEF0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8CF10)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F8CF20)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishQuotaTodayNotify___c_TypeDefinitionIndex = 40031;

	class StarMessagePublishQuotaTodayNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishQuotaTodayNotify___c_TypeDefinitionIndex)->GetStaticField(0x202A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
