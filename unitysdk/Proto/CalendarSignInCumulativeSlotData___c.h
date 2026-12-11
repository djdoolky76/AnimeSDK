#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C46210)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C46250)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7C46260)

namespace Proto
{
	inline static constexpr unsigned int CalendarSignInCumulativeSlotData___c_TypeDefinitionIndex = 38380;

	class CalendarSignInCumulativeSlotData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CalendarSignInCumulativeSlotData___c_TypeDefinitionIndex)->GetStaticField(0x1ECC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
