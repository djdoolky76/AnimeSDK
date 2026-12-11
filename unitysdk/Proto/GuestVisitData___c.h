#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUESTVISITDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8A520)
#define PROTO_GUESTVISITDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8A560)
#define PROTO_GUESTVISITDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6A8A570)

namespace Proto
{
	inline static constexpr unsigned int GuestVisitData___c_TypeDefinitionIndex = 33146;

	class GuestVisitData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuestVisitData___c_TypeDefinitionIndex)->GetStaticField(0x18CB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
