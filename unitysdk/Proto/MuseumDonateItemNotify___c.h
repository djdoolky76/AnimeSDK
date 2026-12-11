#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MUSEUMDONATEITEMNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E6BE40)
#define PROTO_MUSEUMDONATEITEMNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E6BE80)
#define PROTO_MUSEUMDONATEITEMNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7E6BE90)

namespace Proto
{
	inline static constexpr unsigned int MuseumDonateItemNotify___c_TypeDefinitionIndex = 27450;

	class MuseumDonateItemNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MuseumDonateItemNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FC40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMDONATEITEMNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
