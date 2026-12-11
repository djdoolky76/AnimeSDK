#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLATFORMCOMPONENTDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x812CB00)
#define PROTO_PLATFORMCOMPONENTDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x812CB40)
#define PROTO_PLATFORMCOMPONENTDISPLAY___C___CCTOR_B__52_0_OFFSET UNITYSDK_OFFSET(0x812CB50)

namespace Proto
{
	inline static constexpr unsigned int PlatformComponentDisplay___c_TypeDefinitionIndex = 27763;

	class PlatformComponentDisplay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlatformComponentDisplay___c_TypeDefinitionIndex)->GetStaticField(0x20A98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__52_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY___C___CCTOR_B__52_0_OFFSET))(this);
		}
	};
}
