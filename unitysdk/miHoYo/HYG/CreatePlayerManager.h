#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BodyIdData.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class LimbsData; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class CreatePlayerCtrl; }

#define MIHOYO_HYG_CREATEPLAYERMANAGER_APPLYFORCEOLDLIGHTING_OFFSET UNITYSDK_OFFSET(0xA6015C0)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_CLEARFORCEOLDLIGHTING_OFFSET UNITYSDK_OFFSET(0xA601A60)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYEREND_OFFSET UNITYSDK_OFFSET(0xA601F10)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYERPROCESS_OFFSET UNITYSDK_OFFSET(0xA6005B0)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xA6003A0)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_DESTROYPLAYERCTRLOBJ_OFFSET UNITYSDK_OFFSET(0xA601670)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_GET_CREATINGPLAYER_OFFSET UNITYSDK_OFFSET(0xA601F00)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA601B40)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_INITPLAYERCTRL_OFFSET UNITYSDK_OFFSET(0xA601CB0)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA601820)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_RANDOMINITCONFIGS_OFFSET UNITYSDK_OFFSET(0xA600690)
#define MIHOYO_HYG_CREATEPLAYERMANAGER_SET_CREATINGPLAYER_OFFSET UNITYSDK_OFFSET(0xA601B30)
#define MIHOYO_HYG_CREATEPLAYERMANAGER__CREATEPLAYERPROCESS_B__13_0_OFFSET UNITYSDK_OFFSET(0xA602260)
#define MIHOYO_HYG_CREATEPLAYERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA601B10)
#define MIHOYO_HYG_CREATEPLAYERMANAGER__INITPLAYERCTRL_B__16_0_OFFSET UNITYSDK_OFFSET(0xA601E60)
#define MIHOYO_HYG_CREATEPLAYERMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA602250)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerManager_TypeDefinitionIndex = 2764;

	class CreatePlayerManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BodyIdData>* cacheBodyIdDatas; // 0x20
		::miHoYo::HYG::CreatePlayerCtrl* _createPlayerCtrl; // 0x28
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LimbsData*>* cacheRandomData; // 0x30
		::System::Int32 _createPlayerCoroutine; // 0x38
		::System::Boolean _creatingPlayer_k__BackingField; // 0x3C
		::System::Boolean _forceOldLightingApplied; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void CreatePlayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYER_OFFSET))(this);
		}

		::System::Void RandomInitConfigs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_RANDOMINITCONFIGS_OFFSET))(this);
		}

		::System::Void ApplyForceOldLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_APPLYFORCEOLDLIGHTING_OFFSET))(this);
		}

		::System::Void DestroyPlayerCtrlObj()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_DESTROYPLAYERCTRLOBJ_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CreatePlayerProcess()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYERPROCESS_OFFSET))(this);
		}

		::System::Void set_creatingPlayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_SET_CREATINGPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		static ::miHoYo::HYG::CreatePlayerManager* get_Current()
		{
			return ((::miHoYo::HYG::CreatePlayerManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_GET_CURRENT_OFFSET))();
		}

		::System::Void InitPlayerCtrl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_INITPLAYERCTRL_OFFSET))(this);
		}

		::System::Void ClearForceOldLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_CLEARFORCEOLDLIGHTING_OFFSET))(this);
		}

		::System::Void _InitPlayerCtrl_b__16_0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER__INITPLAYERCTRL_B__16_0_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}

		::System::Boolean get_creatingPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_GET_CREATINGPLAYER_OFFSET))(this);
		}

		::System::Void CreatePlayerEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER_CREATEPLAYEREND_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean _CreatePlayerProcess_b__13_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERMANAGER__CREATEPLAYERPROCESS_B__13_0_OFFSET))(this);
		}
	};
}
