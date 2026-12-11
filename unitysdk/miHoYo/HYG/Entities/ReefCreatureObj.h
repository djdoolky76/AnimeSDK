#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/ReefCreatureObj_BEACH_CREATURE_STATE.h"
#include "unitysdk/A5F40274E5EE19BC.h"

namespace System { class Action; }
namespace UnityEngine { class Animator; }
namespace miHoYo::HYG::Entities { class ReefTool; }

#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0xC73AB40)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_CHANGESTATE_OFFSET UNITYSDK_OFFSET(0xC73A240)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_CFGID_OFFSET UNITYSDK_OFFSET(0xC73AD00)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC73A820)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_ISHIDING_OFFSET UNITYSDK_OFFSET(0xC73AB10)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0xC73A220)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_HIDE_OFFSET UNITYSDK_OFFSET(0xC73A750)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC73A910)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_ONRECEIVENOISE_OFFSET UNITYSDK_OFFSET(0xC73A3A0)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_RESET_OFFSET UNITYSDK_OFFSET(0xC73A830)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SETSPEED_OFFSET UNITYSDK_OFFSET(0xC73A0C0)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_CFGID_OFFSET UNITYSDK_OFFSET(0xC73A230)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC73A210)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_ISHIDING_OFFSET UNITYSDK_OFFSET(0xC73AB30)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0xC73AB20)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SHOW_OFFSET UNITYSDK_OFFSET(0xC73AA60)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0xC73AD10)
#define MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xC73AC90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReefCreatureObj_TypeDefinitionIndex = 14008;

	class ReefCreatureObj : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 _cfgId_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 _ownerGUID_k__BackingField; // 0x28
		::System::UInt32 _index_k__BackingField; // 0x30
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::Entities::ReefTool* _parent; // 0x38
		::UnityEngine::Animator* _animator; // 0x40
		::System::Int32 stateId; // 0x48
		::System::Int32 changeStateTriggerId; // 0x4C
		::System::Single _hideTimeCount; // 0x50
		::System::Single _hideTime; // 0x54
		::System::UInt32 _handle; // 0x58
		::System::Boolean _isHiding_k__BackingField; // 0x5C
		::System::Boolean _isCatching; // 0x5D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ__CTOR_OFFSET))(this);
		}

		::System::Void SetSpeed(::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SETSPEED_OFFSET))(this, F117D6EABE60D695);
		}

		::System::Void set_index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ownerGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void set_cfgId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ChangeState(::miHoYo::HYG::Entities::ReefCreatureObj_BEACH_CREATURE_STATE E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ReefCreatureObj_BEACH_CREATURE_STATE))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_CHANGESTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnReceiveNoise(::A5F40274E5EE19BC FA0DE692408649F0)
		{
			return ((::System::Void(*)(::PVOID, ::A5F40274E5EE19BC))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_ONRECEIVENOISE_OFFSET))(this, FA0DE692408649F0);
		}

		::System::UInt32 get_index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_INDEX_OFFSET))(this);
		}

		::System::Void Reset(::System::Int32 F6551991E808B202, ::System::UInt64 FA09BCF37F7D8F19, ::System::UInt32 A49D34EC4D431153, ::miHoYo::HYG::Entities::ReefTool* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::UInt32, ::miHoYo::HYG::Entities::ReefTool*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_RESET_OFFSET))(this, F6551991E808B202, FA09BCF37F7D8F19, A49D34EC4D431153, EF161BAA3C9EB0E2);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_ONDESTROY_OFFSET))(this);
		}

		::System::Void Show(::System::Action* ADFC5D045936FCFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SHOW_OFFSET))(this, ADFC5D045936FCFA);
		}

		::System::Void Hide(::System::Action* B6F010B4D58CA180)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_HIDE_OFFSET))(this, B6F010B4D58CA180);
		}

		::System::Boolean get_isHiding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_ISHIDING_OFFSET))(this);
		}

		::System::Void set_ownerGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isHiding(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_SET_ISHIDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_AWAKE_OFFSET))(this);
		}

		::System::Int32 get_cfgId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_GET_CFGID_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REEFCREATUREOBJ_UPDATE_OFFSET))(this);
		}
	};
}
