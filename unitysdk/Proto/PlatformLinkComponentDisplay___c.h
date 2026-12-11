#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLATFORMLINKCOMPONENTDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BA6D0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66BA710)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x66BA720)

namespace Proto
{
	inline static constexpr unsigned int PlatformLinkComponentDisplay___c_TypeDefinitionIndex = 31027;

	class PlatformLinkComponentDisplay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlatformLinkComponentDisplay___c_TypeDefinitionIndex)->GetStaticField(0x161B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
