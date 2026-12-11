#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class E1E5C2BBA4D0FD12;
namespace GameModules::MiTai { class LevelCameraConfig; }
namespace GameModules::MiTai { class MiTaiCameraData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define GAMEMODULES_MITAI_MITAISCORECTRL_AWAKE_OFFSET UNITYSDK_OFFSET(0xA1A8DB0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_GETCAMERADATABYLEVEL_OFFSET UNITYSDK_OFFSET(0xA1A8B40)
#define GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTCAMERADATA_OFFSET UNITYSDK_OFFSET(0xA1A8730)
#define GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTHOUSELEVEL_OFFSET UNITYSDK_OFFSET(0xA1A89A0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTLOOKWORLDPOS_OFFSET UNITYSDK_OFFSET(0xA1A9040)
#define GAMEMODULES_MITAI_MITAISCORECTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA1A9DA0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_REGISTERSTREAMINGANCHOR_OFFSET UNITYSDK_OFFSET(0xA1A95A0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_RESETCAMERADATACACHE_OFFSET UNITYSDK_OFFSET(0xA1A9500)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SETCAMERALOOKLOCALPOS_OFFSET UNITYSDK_OFFSET(0xA1A87E0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SETCAMERATARGETLOCALPOS_OFFSET UNITYSDK_OFFSET(0xA1A88C0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTORESULT_OFFSET UNITYSDK_OFFSET(0xA1A9AA0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOSHOW_OFFSET UNITYSDK_OFFSET(0xA1A97A0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOSTAND_OFFSET UNITYSDK_OFFSET(0xA1A83D0)
#define GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOWALK_OFFSET UNITYSDK_OFFSET(0xA1A9F20)
#define GAMEMODULES_MITAI_MITAISCORECTRL_UNREGISTERSTREAMINGANCHOR_OFFSET UNITYSDK_OFFSET(0xA1A8E80)
#define GAMEMODULES_MITAI_MITAISCORECTRL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA1A9240)
#define GAMEMODULES_MITAI_MITAISCORECTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A8F60)
#define GAMEMODULES_MITAI_MITAISCORECTRL__REGISTERSTREAMINGANCHOR_B__14_1_OFFSET UNITYSDK_OFFSET(0xA1A94E0)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int MiTaiScoreCtrl_TypeDefinitionIndex = 24065;

	class MiTaiScoreCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 localOriginOffset; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::GameModules::MiTai::LevelCameraConfig*>* levelCameraConfigs; // 0x30
		::UnityEngine::Transform* cameraTarget; // 0x38
		::UnityEngine::Transform* cameraLook; // 0x40
		::GameModules::MiTai::MiTaiCameraData* _currentCameraData; // 0x48
		::E1E5C2BBA4D0FD12* _anchorProvider; // 0x50
		::System::Boolean _enableLerp; // 0x58
		::System::Byte _padding1[0x3];
		::System::Single _timer; // 0x5C
		::System::Single _allTime; // 0x60
		::UnityEngine::Vector3 _lerpStart; // 0x64
		::UnityEngine::Vector3 _lerpEnd; // 0x70
		::UnityEngine::Vector3 _lerpLookStart; // 0x7C
		::UnityEngine::Vector3 _lerpLookEnd; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL__CTOR_OFFSET))(this);
		}

		::System::Void SwitchToStand()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOSTAND_OFFSET))(this);
		}

		::System::Void SetCameraTargetLocalPos(::UnityEngine::Vector3 EE73A1F7CF4E4506)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SETCAMERATARGETLOCALPOS_OFFSET))(this, EE73A1F7CF4E4506);
		}

		::GameModules::MiTai::MiTaiCameraData* GetCurrentCameraData()
		{
			return ((::GameModules::MiTai::MiTaiCameraData*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTCAMERADATA_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_AWAKE_OFFSET))(this);
		}

		::System::Void SetCameraLookLocalPos(::UnityEngine::Vector3 EE73A1F7CF4E4506)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SETCAMERALOOKLOCALPOS_OFFSET))(this, EE73A1F7CF4E4506);
		}

		::System::Void UnregisterStreamingAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_UNREGISTERSTREAMINGANCHOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCurrentLookWorldPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTLOOKWORLDPOS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_UPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 _RegisterStreamingAnchor_b__14_1()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL__REGISTERSTREAMINGANCHOR_B__14_1_OFFSET))(this);
		}

		::System::Void ResetCameraDataCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_RESETCAMERADATACACHE_OFFSET))(this);
		}

		::System::UInt32 GetCurrentHouseLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_GETCURRENTHOUSELEVEL_OFFSET))(this);
		}

		::System::Void RegisterStreamingAnchor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_REGISTERSTREAMINGANCHOR_OFFSET))(this);
		}

		::System::Void SwitchToShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOSHOW_OFFSET))(this);
		}

		::System::Void SwitchToResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTORESULT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_ONDESTROY_OFFSET))(this);
		}

		::System::Void SwitchToWalk()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_SWITCHTOWALK_OFFSET))(this);
		}

		::GameModules::MiTai::MiTaiCameraData* GetCameraDataByLevel(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::GameModules::MiTai::MiTaiCameraData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAISCORECTRL_GETCAMERADATABYLEVEL_OFFSET))(this, B87F71C1D8C0A03E);
		}
	};
}
