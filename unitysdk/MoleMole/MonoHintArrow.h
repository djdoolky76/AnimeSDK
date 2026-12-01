#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoHintArrow_CNJNNKDNDOK.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class MonoRenderHandler; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOHINTARROW_AWAKE_OFFSET UNITYSDK_OFFSET(0x18CF33D0)
#define MOLEMOLE_MONOHINTARROW_CALMCBDODPN_OFFSET UNITYSDK_OFFSET(0x18CF3710)
#define MOLEMOLE_MONOHINTARROW_EKAIOGGMKJN_OFFSET UNITYSDK_OFFSET(0x18CF3680)
#define MOLEMOLE_MONOHINTARROW_GET_MASKED_OFFSET UNITYSDK_OFFSET(0x18CF33C0)
#define MOLEMOLE_MONOHINTARROW_GET_STATE_OFFSET UNITYSDK_OFFSET(0x18CF31F0)
#define MOLEMOLE_MONOHINTARROW_JNMKBCJNOMI_OFFSET UNITYSDK_OFFSET(0x18CF37B0)
#define MOLEMOLE_MONOHINTARROW_PJCJDDOINHB_OFFSET UNITYSDK_OFFSET(0x18CF3260)
#define MOLEMOLE_MONOHINTARROW_SET_MASKED_OFFSET UNITYSDK_OFFSET(0x18CF3200)
#define MOLEMOLE_MONOHINTARROW_START_OFFSET UNITYSDK_OFFSET(0x18CF35A0)
#define MOLEMOLE_MONOHINTARROW__CTOR_OFFSET UNITYSDK_OFFSET(0x18CF35F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoHintArrow_TypeDefinitionIndex = 84900;

	class MonoHintArrow : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Renderer*>* BHOPMEMLMEI; // 0x18
		::UnityEngine::Animation* CCNOBFCCIAP; // 0x20
		::System::String* fadeInAnimName; // 0x28
		::System::String* fadeOutAnimName; // 0x30
		::UnityEngine::Coroutine* FHHBBEHNBMM; // 0x38
		::MoleMole::MonoRenderHandler* MOOHMHLDDID; // 0x40
		::MoleMole::MonoHintArrow_CNJNNKDNDOK PPPDDBIBGMO; // 0x48
		::System::Boolean JLLPEFCIKND; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoHintArrow_CNJNNKDNDOK get_state()
		{
			return ((::MoleMole::MonoHintArrow_CNJNNKDNDOK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GET_STATE_OFFSET))(this);
		}

		::System::Void set_masked(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_SET_MASKED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_masked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_GET_MASKED_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_START_OFFSET))(this);
		}

		::System::Collections::IEnumerator* EKAIOGGMKJN(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_EKAIOGGMKJN_OFFSET))(this, PLNCEOANOJJ);
		}

		::System::Void CALMCBDODPN(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_CALMCBDODPN_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void PJCJDDOINHB(::System::Boolean GPMPDIGCOMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_PJCJDDOINHB_OFFSET))(this, GPMPDIGCOMM);
		}

		::System::Void JNMKBCJNOMI(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOHINTARROW_JNMKBCJNOMI_OFFSET))(this, PLNCEOANOJJ);
		}
	};
}
