#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class CNHFCDBGCON;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Coroutine; }

#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_CNBHBIJGADL_OFFSET UNITYSDK_OFFSET(0x18CECDA0)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_FGEJMCOLHOC_OFFSET UNITYSDK_OFFSET(0x18CED490)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_GOFKLMDFLFA_OFFSET UNITYSDK_OFFSET(0x18CED520)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_HNKPPMKCMDF_OFFSET UNITYSDK_OFFSET(0x18CECC40)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_IBENHBJBABH_OFFSET UNITYSDK_OFFSET(0x18CECA20)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_KGMGLDIJBOG_OFFSET UNITYSDK_OFFSET(0x18CED640)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_MEMMHDGPEGB_OFFSET UNITYSDK_OFFSET(0x18CED5E0)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_NKIHGBAFHKG_OFFSET UNITYSDK_OFFSET(0x18CED0D0)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18CECFF0)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18CECCC0)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18CEC970)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT_PGCDOAHNOKI_OFFSET UNITYSDK_OFFSET(0x18CECD40)
#define MOLEMOLE_MONOCROSSHAIRHITEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CED070)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCrosshairHitEffect_TypeDefinitionIndex = 48431;

	class MonoCrosshairHitEffect : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animation* _hitAnimation; // 0x18
		::UnityEngine::AnimationClip* _hitAnimationClip; // 0x20
		::UnityEngine::AnimationClip* _hitRecoverAnimation; // 0x28
		::System::Single _hitRecoverDelay; // 0x30
		::System::Byte _padding0[0x4];
		::CNHFCDBGCON* DNPFIFJDELH; // 0x38
		::UnityEngine::Coroutine* MANFIECFMIK; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_ONDESTROY_OFFSET))(this);
		}

		::System::Void HNKPPMKCMDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_HNKPPMKCMDF_OFFSET))(this);
		}

		::System::Collections::IEnumerator* FGEJMCOLHOC(::System::String* KEPLEFFKKDI, ::System::String* HHMPLPPAKKO)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_FGEJMCOLHOC_OFFSET))(this, KEPLEFFKKDI, HHMPLPPAKKO);
		}

		::System::Void PGCDOAHNOKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_PGCDOAHNOKI_OFFSET))(this);
		}

		::System::Void CNBHBIJGADL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_CNBHBIJGADL_OFFSET))(this);
		}

		::System::Boolean NKIHGBAFHKG(::UnityEngine::AnimationClip* BADEDJBLOIA, ::System::String*& IPCFIBPOFFH)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_NKIHGBAFHKG_OFFSET))(this, BADEDJBLOIA, IPCFIBPOFFH);
		}

		::System::Void IBENHBJBABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_IBENHBJBABH_OFFSET))(this);
		}

		::System::Void GOFKLMDFLFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_GOFKLMDFLFA_OFFSET))(this);
		}

		::System::Boolean MEMMHDGPEGB(::System::String*& IPCFIBPOFFH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_MEMMHDGPEGB_OFFSET))(this, IPCFIBPOFFH);
		}

		::System::Void KGMGLDIJBOG(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCROSSHAIRHITEFFECT_KGMGLDIJBOG_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
