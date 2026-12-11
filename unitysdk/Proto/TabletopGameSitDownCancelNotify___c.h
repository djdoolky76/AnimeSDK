#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D207B0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D207F0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D20800)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownCancelNotify___c_TypeDefinitionIndex = 38852;

	class TabletopGameSitDownCancelNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameSitDownCancelNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F3E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
