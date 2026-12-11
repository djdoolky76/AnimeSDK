#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcInvitationModule_InvitationStatus.h"
#include "unitysdk/miHoYo/HYG/NpcInvitationModule_SettlementStatus.h"

namespace Proto { class NpcAvailabilityInfo; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_AVAILABILITYINFO_OFFSET UNITYSDK_OFFSET(0xC64B810)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_LASTMOVETIME_OFFSET UNITYSDK_OFFSET(0xC64BC90)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xC64B7D0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0xC64B7F0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_SETTLEMENTSTATUS_OFFSET UNITYSDK_OFFSET(0xC64BA80)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xC64B970)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INITIATETOPIC_OFFSET UNITYSDK_OFFSET(0xC64BCD0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INTERACT_OFFSET UNITYSDK_OFFSET(0xC64BEB0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INVITE_OFFSET UNITYSDK_OFFSET(0xC64BD70)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SETTLE_OFFSET UNITYSDK_OFFSET(0xC64BE10)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xC64B7E0)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0xC64B800)
#define MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC64BCC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcInvitationModule_InvitationData_TypeDefinitionIndex = 13590;

	class NpcInvitationModule_InvitationData : public ::System::Object
	{
	public:
		::System::UInt32 _NpcId_k__BackingField; // 0x10
		::Proto::NpcResidentStatus _ResidentStatus_k__BackingField; // 0x14

		::System::Void _ctor(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA__CTOR_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcResidentStatus get_ResidentStatus()
		{
			return ((::Proto::NpcResidentStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_RESIDENTSTATUS_OFFSET))(this);
		}

		::System::Void set_ResidentStatus(::Proto::NpcResidentStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SET_RESIDENTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcAvailabilityInfo* get_AvailabilityInfo()
		{
			return ((::Proto::NpcAvailabilityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_AVAILABILITYINFO_OFFSET))(this);
		}

		::miHoYo::HYG::NpcInvitationModule_InvitationStatus get_Status()
		{
			return ((::miHoYo::HYG::NpcInvitationModule_InvitationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_STATUS_OFFSET))(this);
		}

		::miHoYo::HYG::NpcInvitationModule_SettlementStatus get_SettlementStatus()
		{
			return ((::miHoYo::HYG::NpcInvitationModule_SettlementStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_SETTLEMENTSTATUS_OFFSET))(this);
		}

		::System::Int64 get_LastMoveTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_GET_LASTMOVETIME_OFFSET))(this);
		}

		::System::Void InitiateTopic(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INITIATETOPIC_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void Invite(::System::Int32 B0FEA77C2969E9E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INVITE_OFFSET))(this, B0FEA77C2969E9E7);
		}

		::System::Void Settle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_SETTLE_OFFSET))(this);
		}

		::System::Void Interact(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE_INVITATIONDATA_INTERACT_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
