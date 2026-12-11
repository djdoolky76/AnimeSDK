#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LOCKCLIENTAUTHORITYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x820E500)
#define PROTO_LOCKCLIENTAUTHORITYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x820E540)
#define PROTO_LOCKCLIENTAUTHORITYREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x820E550)

namespace Proto
{
	inline static constexpr unsigned int LockClientAuthorityReq___c_TypeDefinitionIndex = 28314;

	class LockClientAuthorityReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LockClientAuthorityReq___c_TypeDefinitionIndex)->GetStaticField(0x20EC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOCKCLIENTAUTHORITYREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
