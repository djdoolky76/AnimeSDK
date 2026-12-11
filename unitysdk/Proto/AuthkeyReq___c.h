#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AUTHKEYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B3370)
#define PROTO_AUTHKEYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66B33B0)
#define PROTO_AUTHKEYREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x66B33C0)

namespace Proto
{
	inline static constexpr unsigned int AuthkeyReq___c_TypeDefinitionIndex = 31016;

	class AuthkeyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AuthkeyReq___c_TypeDefinitionIndex)->GetStaticField(0x16008, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AUTHKEYREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
