#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/InitPlayerStep.h"
#include "unitysdk/System/Nullable_1.h"

namespace DG::Tweening { class Sequence; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class CreatePlayerCtrl_AnimationConfig; }

#define MIHOYO_HYG_CREATEPLAYERCTRL_DESTROYBAG_OFFSET UNITYSDK_OFFSET(0xADB1910)
#define MIHOYO_HYG_CREATEPLAYERCTRL_ENTERFOLLOW_OFFSET UNITYSDK_OFFSET(0xADB25D0)
#define MIHOYO_HYG_CREATEPLAYERCTRL_GETSTEPANICFG_OFFSET UNITYSDK_OFFSET(0xADB2470)
#define MIHOYO_HYG_CREATEPLAYERCTRL_GETSTEPCAMERACFG_OFFSET UNITYSDK_OFFSET(0xADB1A80)
#define MIHOYO_HYG_CREATEPLAYERCTRL_INITPLAYERANIM_OFFSET UNITYSDK_OFFSET(0xADB16C0)
#define MIHOYO_HYG_CREATEPLAYERCTRL_INITPOS_OFFSET UNITYSDK_OFFSET(0xADB2A60)
#define MIHOYO_HYG_CREATEPLAYERCTRL_NEXTCAMSTEP_OFFSET UNITYSDK_OFFSET(0xADB15E0)
#define MIHOYO_HYG_CREATEPLAYERCTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xADB2820)
#define MIHOYO_HYG_CREATEPLAYERCTRL_SETCAMERAPOSITIONBYSTEP_OFFSET UNITYSDK_OFFSET(0xADB1BF0)
#define MIHOYO_HYG_CREATEPLAYERCTRL_SETINITMODE_OFFSET UNITYSDK_OFFSET(0xADB2000)
#define MIHOYO_HYG_CREATEPLAYERCTRL_SETSTEP_OFFSET UNITYSDK_OFFSET(0xADB1840)
#define MIHOYO_HYG_CREATEPLAYERCTRL_STARTFLOW_OFFSET UNITYSDK_OFFSET(0xADB26D0)
#define MIHOYO_HYG_CREATEPLAYERCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xADB2430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerCtrl_TypeDefinitionIndex = 5188;

	class CreatePlayerCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* followTarget; // 0x20
		::UnityEngine::Transform* lookatTarget; // 0x28
		::UnityEngine::Animator* animator; // 0x30
		::System::String* weaponPath; // 0x38
		::UnityEngine::Vector3 newCreatePlayerPos; // 0x40
		::UnityEngine::Vector3 newCreatePlayerRotation; // 0x4C
		::System::Collections::Generic::List_1<::System::Object*>* stepAnimationConfigs; // 0x58
		::System::Collections::Generic::List_1<::System::Object*>* cameraPositionList; // 0x60
		::UnityEngine::GameObject* _initObj; // 0x68
		::System::UInt32 _initObjHandle; // 0x70
		::System::UInt32 objHandle; // 0x74
		::System::Int32 blackScreenCor; // 0x78
		::System::Byte _padding0[0x4];
		::DG::Tweening::Sequence* cameraAnimSequence; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL__CTOR_OFFSET))(this);
		}

		::System::Void NextCamStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_NEXTCAMSTEP_OFFSET))(this);
		}

		::System::Void InitPlayerAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_INITPLAYERANIM_OFFSET))(this);
		}

		::System::Void DestroyBag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_DESTROYBAG_OFFSET))(this);
		}

		::System::Nullable_1<::System::Object*> GetStepCameraCfg(::miHoYo::HYG::InitPlayerStep A1201F449943CDAB)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::PVOID, ::miHoYo::HYG::InitPlayerStep))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_GETSTEPCAMERACFG_OFFSET))(this, A1201F449943CDAB);
		}

		::System::Void SetStep(::System::Int32 A1201F449943CDAB, ::System::Action* FD1532CE3FA94A54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_SETSTEP_OFFSET))(this, A1201F449943CDAB, FD1532CE3FA94A54);
		}

		::miHoYo::HYG::CreatePlayerCtrl_AnimationConfig* GetStepAniCfg(::miHoYo::HYG::InitPlayerStep A1201F449943CDAB)
		{
			return ((::miHoYo::HYG::CreatePlayerCtrl_AnimationConfig*(*)(::PVOID, ::miHoYo::HYG::InitPlayerStep))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_GETSTEPANICFG_OFFSET))(this, A1201F449943CDAB);
		}

		::System::Collections::IEnumerator* EnterFollow()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_ENTERFOLLOW_OFFSET))(this);
		}

		::System::Void SetCameraPositionByStep(::System::Int32 AFD30B55CC1A0474, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_SETCAMERAPOSITIONBYSTEP_OFFSET))(this, AFD30B55CC1A0474, B3D271288425E9AB);
		}

		::System::Void StartFlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_STARTFLOW_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_ONDESTROY_OFFSET))(this);
		}

		::System::Void InitPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_INITPOS_OFFSET))(this);
		}

		::System::Void SetInitMode(::System::Int32 F578C3C15D33EE10, ::System::Action* FD1532CE3FA94A54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERCTRL_SETINITMODE_OFFSET))(this, F578C3C15D33EE10, FD1532CE3FA94A54);
		}
	};
}
