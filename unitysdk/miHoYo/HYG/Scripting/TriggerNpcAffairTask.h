#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace Proto { class AllocateNpcAffairRsp; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD032BD0)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_FINISH_OFFSET UNITYSDK_OFFSET(0xD032860)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD032210)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_GET_ONRESULTEVENT_OFFSET UNITYSDK_OFFSET(0xD032C80)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD032990)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD032CD0)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD032A70)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD032B20)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xD0323D0)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK__ONACTIVATE_B__7_0_OFFSET UNITYSDK_OFFSET(0xD032450)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD032A60)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD032420)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD032A50)
#define MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD032B10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int TriggerNpcAffairTask_TypeDefinitionIndex = 1788;

	class TriggerNpcAffairTask : public ::miHoYo::HYG::GameplayTasks::GameplayTask
	{
	public:
		::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* _onResult; // 0x30
		::System::UInt32 AffairId; // 0x38
		::System::Boolean _finished; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 NpcId; // 0x40
		::System::UInt32 TriggerType; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK__CTOR_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void _OnActivate_b__7_0(::Proto::AllocateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllocateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK__ONACTIVATE_B__7_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnDeactivate(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_ONDEACTIVATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* get_OnResultEvent()
		{
			return ((::miHoYo::HYG::Events::HEvent_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_GET_ONRESULTEVENT_OFFSET))(this);
		}

		::System::Void Finish(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_FINISH_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TRIGGERNPCAFFAIRTASK_ONACTIVATE_OFFSET))(this);
		}
	};
}
