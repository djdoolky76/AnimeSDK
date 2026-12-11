#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERALLBAGSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C9960)
#define PROTO_PLAYERALLBAGSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69C9980)
#define PROTO_PLAYERALLBAGSNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x69C9990)

namespace Proto
{
	inline static constexpr unsigned int PlayerAllBagsNotify___c_TypeDefinitionIndex = 32643;

	class PlayerAllBagsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerAllBagsNotify___c_TypeDefinitionIndex)->GetStaticField(0x188F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERALLBAGSNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
