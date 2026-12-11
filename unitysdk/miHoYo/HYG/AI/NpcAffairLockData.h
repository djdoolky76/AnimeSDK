#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LockDataBase;
class LockNpcData;
class SharedNpcData;
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }
namespace miHoYo::HYG::Priority { class NpcEventPriorityInfo; }

#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_LOCKDATA_OFFSET UNITYSDK_OFFSET(0xCB064B0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_LOCKINFOGUID_OFFSET UNITYSDK_OFFSET(0xCB062E0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xCB06470)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xCB06490)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PRIORITYINFO_OFFSET UNITYSDK_OFFSET(0xCB061A0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCB062F0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_STEP_OFFSET UNITYSDK_OFFSET(0xCB064A0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_LOCKDATA_OFFSET UNITYSDK_OFFSET(0xCB06610)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_LOCKINFOGUID_OFFSET UNITYSDK_OFFSET(0xCB06300)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xCB061B0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xCB062D0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PRIORITYINFO_OFFSET UNITYSDK_OFFSET(0xCB06320)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCB06480)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_STEP_OFFSET UNITYSDK_OFFSET(0xCB06460)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xCB06310)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB06330)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCB064C0)
#define MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCB061C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairLockData_TypeDefinitionIndex = 15379;

	class NpcAffairLockData : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet__staticGuid()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(NpcAffairLockData_TypeDefinitionIndex)->GetStaticField(0x8DAC, 1);
		}
		::miHoYo::HYG::Priority::NpcEventPriorityInfo* _PriorityInfo_k__BackingField; // 0x10
		::LockDataBase* _LockData_k__BackingField; // 0x18
		::miHoYo::HYG::AI::NpcAffairStepClientData* _Step_k__BackingField; // 0x20
		::System::Boolean disable; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 _LockInfoGuid_k__BackingField; // 0x2C
		::System::UInt64 _PerformanceId_k__BackingField; // 0x30
		::System::Int32 _Priority_k__BackingField; // 0x38
		::System::UInt32 _NpcId_k__BackingField; // 0x3C

		::System::Void _ctor(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 A299E782D6C666C7, ::miHoYo::HYG::AI::NpcAffairStepClientData* A1201F449943CDAB, ::LockNpcData* F139C8FEB1A5FF23)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::miHoYo::HYG::AI::NpcAffairStepClientData*, ::LockNpcData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_OFFSET))(this, B5E838D11F7E6DA5, A299E782D6C666C7, A1201F449943CDAB, F139C8FEB1A5FF23);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 A299E782D6C666C7, ::miHoYo::HYG::AI::NpcAffairStepClientData* A1201F449943CDAB, ::SharedNpcData* F139C8FEB1A5FF23)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::miHoYo::HYG::AI::NpcAffairStepClientData*, ::SharedNpcData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_1_OFFSET))(this, B5E838D11F7E6DA5, A299E782D6C666C7, A1201F449943CDAB, F139C8FEB1A5FF23);
		}

		::System::Void _ctor_2(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 A299E782D6C666C7, ::miHoYo::HYG::AI::NpcAffairStepClientData* A1201F449943CDAB, ::LockDataBase* F139C8FEB1A5FF23)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::miHoYo::HYG::AI::NpcAffairStepClientData*, ::LockDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA__CTOR_2_OFFSET))(this, B5E838D11F7E6DA5, A299E782D6C666C7, A1201F449943CDAB, F139C8FEB1A5FF23);
		}

		::miHoYo::HYG::Priority::NpcEventPriorityInfo* get_PriorityInfo()
		{
			return ((::miHoYo::HYG::Priority::NpcEventPriorityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PRIORITYINFO_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PerformanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PERFORMANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LockInfoGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_LOCKINFOGUID_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void set_LockInfoGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_LOCKINFOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PriorityInfo(::miHoYo::HYG::Priority::NpcEventPriorityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Priority::NpcEventPriorityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PRIORITYINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Step(::miHoYo::HYG::AI::NpcAffairStepClientData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairStepClientData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_Priority(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PerformanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_PERFORMANCEID_OFFSET))(this);
		}

		::miHoYo::HYG::AI::NpcAffairStepClientData* get_Step()
		{
			return ((::miHoYo::HYG::AI::NpcAffairStepClientData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_STEP_OFFSET))(this);
		}

		::LockDataBase* get_LockData()
		{
			return ((::LockDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_GET_LOCKDATA_OFFSET))(this);
		}

		::System::Void set_LockData(::LockDataBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LockDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRLOCKDATA_SET_LOCKDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
