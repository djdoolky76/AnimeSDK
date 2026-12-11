#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class IDOTweenInit; }
namespace DG::Tweening { class Tween; }
namespace System::Collections { class IEnumerator; }

#define DG_TWEENING_CORE_DOTWEENCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xD96B0C0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_CREATE_OFFSET UNITYSDK_OFFSET(0xD96B8D0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_DESTROYINSTANCE_OFFSET UNITYSDK_OFFSET(0xD96C500)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD96C240)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD96C3D0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xD96CCD0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xD96CB50)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD96BA00)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD96B790)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0xD96C950)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_START_OFFSET UNITYSDK_OFFSET(0xD96C9A0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD96C620)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0xD96CD20)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORELAPSEDLOOPS_OFFSET UNITYSDK_OFFSET(0xD96CC70)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORKILL_OFFSET UNITYSDK_OFFSET(0xD96CC10)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORPOSITION_OFFSET UNITYSDK_OFFSET(0xD96CD80)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORREWIND_OFFSET UNITYSDK_OFFSET(0xD96B060)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORSTART_OFFSET UNITYSDK_OFFSET(0xD96CAF0)
#define DG_TWEENING_CORE_DOTWEENCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD96C990)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenComponent_TypeDefinitionIndex = 58438;

	class DOTweenComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 inspectorUpdater; // 0x20
		::System::Single _unscaledTime; // 0x24
		::System::Single _unscaledDeltaTime; // 0x28
		::System::Boolean _paused; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single _pausedTime; // 0x30
		::System::Boolean _isQuitting; // 0x34
		::System::Boolean _duplicateToDestroy; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* WaitForRewind(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORREWIND_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_AWAKE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_ONDRAWGIZMOS_OFFSET))(this);
		}

		static ::System::Void Create()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_CREATE_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_ONDESTROY_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_LATEUPDATE_OFFSET))(this);
		}

		static ::System::Void DestroyInstance()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_DESTROYINSTANCE_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_UPDATE_OFFSET))(this);
		}

		::DG::Tweening::IDOTweenInit* SetCapacity(::System::Int32 EECB012B8F3D1CC4, ::System::Int32 AD011606C06A2EEE)
		{
			return ((::DG::Tweening::IDOTweenInit*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_SETCAPACITY_OFFSET))(this, EECB012B8F3D1CC4, AD011606C06A2EEE);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_START_OFFSET))(this);
		}

		::System::Collections::IEnumerator* WaitForStart(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORSTART_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* WaitForKill(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORKILL_OFFSET))(this, E3528DD04464D710);
		}

		::System::Collections::IEnumerator* WaitForElapsedLoops(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 BB5155DD856E58A6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORELAPSEDLOOPS_OFFSET))(this, E3528DD04464D710, BB5155DD856E58A6);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Collections::IEnumerator* WaitForCompletion(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORCOMPLETION_OFFSET))(this, E3528DD04464D710);
		}

		::System::Collections::IEnumerator* WaitForPosition(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E9B0D312D0999C8E)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENCOMPONENT_WAITFORPOSITION_OFFSET))(this, E3528DD04464D710, E9B0D312D0999C8E);
		}
	};
}
