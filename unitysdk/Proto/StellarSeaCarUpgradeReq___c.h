#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEACARUPGRADEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C3950)
#define PROTO_STELLARSEACARUPGRADEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82C3990)
#define PROTO_STELLARSEACARUPGRADEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x82C39A0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCarUpgradeReq___c_TypeDefinitionIndex = 28687;

	class StellarSeaCarUpgradeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarUpgradeReq___c_TypeDefinitionIndex)->GetStaticField(0x21198, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACARUPGRADEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
