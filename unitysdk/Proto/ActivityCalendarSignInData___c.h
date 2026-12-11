#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCALENDARSIGNINDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE3F70)
#define PROTO_ACTIVITYCALENDARSIGNINDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE3FB0)
#define PROTO_ACTIVITYCALENDARSIGNINDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x6FE3FC0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCalendarSignInData___c_TypeDefinitionIndex = 35264;

	class ActivityCalendarSignInData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCalendarSignInData___c_TypeDefinitionIndex)->GetStaticField(0x1BA28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCALENDARSIGNINDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
