#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3EFD0)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3F010)
#define PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7E3F020)

namespace Proto
{
	inline static constexpr unsigned int PlayerPerceivedVisitorResourceNotify___c_TypeDefinitionIndex = 39523;

	class PlayerPerceivedVisitorResourceNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerPerceivedVisitorResourceNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F9F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPERCEIVEDVISITORRESOURCENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
