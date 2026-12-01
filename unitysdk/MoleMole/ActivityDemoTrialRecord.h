#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ActivityBaseRecord.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ACTIVITYDEMOTRIALRECORD_GET_RECORDVERSION_OFFSET UNITYSDK_OFFSET(0x13620C80)
#define MOLEMOLE_ACTIVITYDEMOTRIALRECORD_GMINPIACAEA_OFFSET UNITYSDK_OFFSET(0x13620D60)
#define MOLEMOLE_ACTIVITYDEMOTRIALRECORD_NIKLFAPFJEL_OFFSET UNITYSDK_OFFSET(0x13620CA0)
#define MOLEMOLE_ACTIVITYDEMOTRIALRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x13620C90)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityDemoTrialRecord_TypeDefinitionIndex = 68487;

	class ActivityDemoTrialRecord : public ::MoleMole::ActivityBaseRecord
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* trialList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYDEMOTRIALRECORD__CTOR_OFFSET))(this);
		}

		::System::UInt16 get_RecordVersion()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYDEMOTRIALRECORD_GET_RECORDVERSION_OFFSET))(this);
		}

		::System::Boolean NIKLFAPFJEL(::System::Int32 BBCDCJBKOOG)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYDEMOTRIALRECORD_NIKLFAPFJEL_OFFSET))(this, BBCDCJBKOOG);
		}

		::System::Void GMINPIACAEA(::System::Int32 BBCDCJBKOOG, ::System::Boolean HAKHCNOEHAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYDEMOTRIALRECORD_GMINPIACAEA_OFFSET))(this, BBCDCJBKOOG, HAKHCNOEHAF);
		}
	};
}
