#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLATFORMLINKDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E14E50)
#define PROTO_PLATFORMLINKDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E14E90)
#define PROTO_PLATFORMLINKDISPLAY___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7E14EA0)

namespace Proto
{
	inline static constexpr unsigned int PlatformLinkDisplay___c_TypeDefinitionIndex = 39409;

	class PlatformLinkDisplay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlatformLinkDisplay___c_TypeDefinitionIndex)->GetStaticField(0x1F9B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKDISPLAY___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
