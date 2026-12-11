#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TABLETOPGAMEDESKINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F9980)
#define PROTO_TABLETOPGAMEDESKINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81F99A0)
#define PROTO_TABLETOPGAMEDESKINFO___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x81F99B0)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameDeskInfo___c_TypeDefinitionIndex = 28261;

	class TabletopGameDeskInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskInfo___c_TypeDefinitionIndex)->GetStaticField(0x20FE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
