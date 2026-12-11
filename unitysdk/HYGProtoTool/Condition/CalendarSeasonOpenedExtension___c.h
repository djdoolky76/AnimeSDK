#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x859BDB0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x859BDF0)
#define HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x859BE00)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CalendarSeasonOpenedExtension___c_TypeDefinitionIndex = 62;

	class CalendarSeasonOpenedExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CalendarSeasonOpenedExtension___c_TypeDefinitionIndex)->GetStaticField(0x5E00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CALENDARSEASONOPENEDEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
