#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUESTRELATIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E911A0)
#define PROTO_GUESTRELATIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E911E0)
#define PROTO_GUESTRELATIONDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7E911F0)

namespace Proto
{
	inline static constexpr unsigned int GuestRelationData___c_TypeDefinitionIndex = 27544;

	class GuestRelationData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuestRelationData___c_TypeDefinitionIndex)->GetStaticField(0x1FBD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTRELATIONDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
