#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HABITATSITEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71254D0)
#define PROTO_HABITATSITEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7125510)
#define PROTO_HABITATSITEDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7125520)

namespace Proto
{
	inline static constexpr unsigned int HabitatSiteData___c_TypeDefinitionIndex = 35977;

	class HabitatSiteData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HabitatSiteData___c_TypeDefinitionIndex)->GetStaticField(0x1C9B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSITEDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
