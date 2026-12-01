#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }

#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETFORWARD_OFFSET UNITYSDK_OFFSET(0xFC165A0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETMOVEMENTMAG_OFFSET UNITYSDK_OFFSET(0xFC160F0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xFC161E0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_HASVALIDTARGET_OFFSET UNITYSDK_OFFSET(0xFC16090)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_NEEDREFRESHDATA_OFFSET UNITYSDK_OFFSET(0xFC17140)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_PLAYERCMP_OFFSET UNITYSDK_OFFSET(0xFC15AD0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_NEXTGENERATION_OFFSET UNITYSDK_OFFSET(0xFC17D00)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONCROWDMAINCONTROLTARGETCHANGED_OFFSET UNITYSDK_OFFSET(0xFC17970)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFC17520)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONINIT_OFFSET UNITYSDK_OFFSET(0xFC17150)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONLOCALAVATARCHANGE_OFFSET UNITYSDK_OFFSET(0xFC177A0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0xFC162A0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHLOCALAVATARPOSE_OFFSET UNITYSDK_OFFSET(0xFC16A80)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHPLAYERCMP_OFFSET UNITYSDK_OFFSET(0xFC15B30)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETLOCALAVATARPOSE_OFFSET UNITYSDK_OFFSET(0xFC169F0)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETLOCALAVATARPOSITION_OFFSET UNITYSDK_OFFSET(0xFC16720)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETMAINCONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0xFC16660)
#define NPCCROWD_LOD_NPCCROWDPLAYERAGENT__CTOR_OFFSET UNITYSDK_OFFSET(0xFC17D50)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdPlayerAgent_TypeDefinitionIndex = 51037;

	class NPCCrowdPlayerAgent : public ::System::Object
	{
	public:
		::NPMDJLIFFLE* _playerCmp; // 0x10
		::MoleMole::Battle::Entity* _mainControlEntity; // 0x18
		::System::Int32 localAvatarTargetGeneration; // 0x20
		::System::Int32 localAvatarTargetInstanceId; // 0x24
		::System::Int32 localAvatarPoseFrame; // 0x28
		::UnityEngine::Vector3 curPos; // 0x2C
		::System::Boolean localAvatarPoseValid; // 0x38
		::System::Boolean _followLocalAvatar; // 0x39
		::System::Boolean forceLocalAvatarGeneration; // 0x3A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 localAvatarPos; // 0x3C
		::System::Int32 lastUpdateFrame; // 0x48
		::UnityEngine::Vector3 curForward; // 0x4C
		::UnityEngine::Vector3 lastPos; // 0x58
		::UnityEngine::Vector3 localAvatarForward; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT__CTOR_OFFSET))(this);
		}

		::NPMDJLIFFLE* get_playerCmp()
		{
			return ((::NPMDJLIFFLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_PLAYERCMP_OFFSET))(this);
		}

		::System::Boolean get_HasValidTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_HASVALIDTARGET_OFFSET))(this);
		}

		::System::Single GetMovementMag()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETMOVEMENTMAG_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GETFORWARD_OFFSET))(this);
		}

		::System::Boolean TryGetMainControlPosition(::UnityEngine::Vector3& position)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETMAINCONTROLPOSITION_OFFSET))(this, position);
		}

		::System::Boolean TryGetLocalAvatarPosition(::UnityEngine::Vector3& position)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETLOCALAVATARPOSITION_OFFSET))(this, position);
		}

		::System::Boolean TryGetLocalAvatarPose(::UnityEngine::Vector3& position, ::UnityEngine::Vector3& forward, ::System::Int32& generation)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_TRYGETLOCALAVATARPOSE_OFFSET))(this, position, forward, generation);
		}

		::System::Boolean get_NeedRefreshData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_GET_NEEDREFRESHDATA_OFFSET))(this);
		}

		::System::Void RefreshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHDATA_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONINIT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONDESTROY_OFFSET))(this);
		}

		::System::Void RefreshPlayerCmp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHPLAYERCMP_OFFSET))(this);
		}

		::System::Void OnLocalAvatarChange(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONLOCALAVATARCHANGE_OFFSET))(this, args);
		}

		::System::Void OnCrowdMainControlTargetChanged(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_ONCROWDMAINCONTROLTARGETCHANGED_OFFSET))(this, args);
		}

		::System::Void RefreshLocalAvatarPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_REFRESHLOCALAVATARPOSE_OFFSET))(this);
		}

		static ::System::Int32 NextGeneration(::System::Int32 generation)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDPLAYERAGENT_NEXTGENERATION_OFFSET))(generation);
		}
	};
}
