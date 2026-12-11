#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERVISITSELFNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D0FC0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69D1000)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x69D1010)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerVisitSelfNotify___c_TypeDefinitionIndex = 32669;

	class SocialPlayerVisitSelfNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerVisitSelfNotify___c_TypeDefinitionIndex)->GetStaticField(0x189C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
