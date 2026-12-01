#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define MOLEMOLE_MONOSCROLLERFADEMANAGER_FASTFORWARDTOANIMEND_OFFSET UNITYSDK_OFFSET(0x15315930)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x15314C60)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_GHOGCFEKFHD_OFFSET UNITYSDK_OFFSET(0x15315750)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x15314C70)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JOAIEGGHENI_OFFSET UNITYSDK_OFFSET(0x15315EA0)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_KHANDDBDPCB_OFFSET UNITYSDK_OFFSET(0x15315C90)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_PLAYWHENSTOP_OFFSET UNITYSDK_OFFSET(0x153153E0)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_PLAY_OFFSET UNITYSDK_OFFSET(0x15315280)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_PLDMCLAGEGF_OFFSET UNITYSDK_OFFSET(0x15315360)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x15315430)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x15315C30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScrollerFadeManager_TypeDefinitionIndex = 72175;

	class MonoScrollerFadeManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* IELFOKIMCBH; // 0x18
		::UnityEngine::UI::ScrollRect* MAFGLDKIHEM; // 0x20
		::System::Single FadeInDuration; // 0x28
		::System::Single NextItemFadeInDelay; // 0x2C
		::System::Single FirstDelay; // 0x30
		::System::Boolean IJKIFPNAPDD; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Void Init(::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* BGIFEOGMONI, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>* PAMCPFEOCCF, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean>* KNODHMEEHFG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RectTransform*>*, ::System::Func_3<::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_INIT_OFFSET))(this, BGIFEOGMONI, PAMCPFEOCCF, KNODHMEEHFG);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_PLAY_OFFSET))(this);
		}

		::System::Void PlayWhenStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_PLAYWHENSTOP_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_RESET_OFFSET))(this);
		}

		::System::Void FastForwardToAnimEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_FASTFORWARDTOANIMEND_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PLDMCLAGEGF()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_PLDMCLAGEGF_OFFSET))(this);
		}

		::System::Void GHOGCFEKFHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_GHOGCFEKFHD_OFFSET))(this);
		}

		::System::Void KHANDDBDPCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_KHANDDBDPCB_OFFSET))(this);
		}

		::System::Collections::IEnumerator* JOAIEGGHENI(::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LOFLDEAJBEM, ::System::Int32 OBJKBCHDNNO, ::System::Int32 IDFNIECPKND)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JOAIEGGHENI_OFFSET))(this, LOFLDEAJBEM, OBJKBCHDNNO, IDFNIECPKND);
		}
	};
}
