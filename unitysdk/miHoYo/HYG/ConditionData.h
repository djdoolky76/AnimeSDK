#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class Condition; }
namespace Proto { class UpdateConditionNotify; }

#define MIHOYO_HYG_CONDITIONDATA_ADDCONDITION_OFFSET UNITYSDK_OFFSET(0xA0A8440)
#define MIHOYO_HYG_CONDITIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xA0A8260)
#define MIHOYO_HYG_CONDITIONDATA_GETCONDITIONBYGUID_OFFSET UNITYSDK_OFFSET(0xA0A8310)
#define MIHOYO_HYG_CONDITIONDATA_ONUPDATECONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xA0A88A0)
#define MIHOYO_HYG_CONDITIONDATA_REMOVECONDITIONBYGUID_OFFSET UNITYSDK_OFFSET(0xA0A8080)
#define MIHOYO_HYG_CONDITIONDATA_UPDATECONDITION_OFFSET UNITYSDK_OFFSET(0xA0A8580)
#define MIHOYO_HYG_CONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A8A00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionData_TypeDefinitionIndex = 2605;

	class ConditionData : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Condition*>* _dicConditions; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean RemoveConditionByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_REMOVECONDITIONBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_CLEAR_OFFSET))(this);
		}

		::Proto::Condition* GetConditionByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::Condition*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_GETCONDITIONBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void AddCondition(::Proto::Condition* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_ADDCONDITION_OFFSET))(this, FB8DE5CB89BC8E69);
		}

		::System::Void UpdateCondition(::Proto::Condition* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_UPDATECONDITION_OFFSET))(this, FB8DE5CB89BC8E69);
		}

		::System::Void OnUpdateConditionNotify(::Proto::UpdateConditionNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDATA_ONUPDATECONDITIONNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}
	};
}
