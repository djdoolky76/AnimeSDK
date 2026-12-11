#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x828BC50)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x828BC90)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x828BCA0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterCalendarSignInMakeUpRsp___c_TypeDefinitionIndex = 28589;

	class ActivityCenterCalendarSignInMakeUpRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterCalendarSignInMakeUpRsp___c_TypeDefinitionIndex)->GetStaticField(0x21030, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
