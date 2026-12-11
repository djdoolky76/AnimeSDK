#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTLEMITAIDECORATIONORDERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x712DBD0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x712DC10)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x712DC20)

namespace Proto
{
	inline static constexpr unsigned int SettleMitaiDecorationOrderReq___c_TypeDefinitionIndex = 36000;

	class SettleMitaiDecorationOrderReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SettleMitaiDecorationOrderReq___c_TypeDefinitionIndex)->GetStaticField(0x1CB60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
