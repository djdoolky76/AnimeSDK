#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_THEMEBPPURCHASENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A0F90)
#define PROTO_THEMEBPPURCHASENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73A0FD0)
#define PROTO_THEMEBPPURCHASENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x73A0FE0)

namespace Proto
{
	inline static constexpr unsigned int ThemeBpPurchaseNotify___c_TypeDefinitionIndex = 37129;

	class ThemeBpPurchaseNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ThemeBpPurchaseNotify___c_TypeDefinitionIndex)->GetStaticField(0x1DF00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMEBPPURCHASENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPPURCHASENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMEBPPURCHASENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
