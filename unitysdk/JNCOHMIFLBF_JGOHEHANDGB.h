#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EAIMICMGPKM.h"
#include "unitysdk/JNCOHMIFLBF_KGIMGIHEGNM.h"
#include "unitysdk/JNCOHMIFLBF_LMKIPCOOOEI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define JNCOHMIFLBF_JGOHEHANDGB_ACGNGHGFHHM_OFFSET UNITYSDK_OFFSET(0x7E83B0)
#define JNCOHMIFLBF_JGOHEHANDGB_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x7E83C0)
#define JNCOHMIFLBF_JGOHEHANDGB_HNOGPIANKKJ_OFFSET UNITYSDK_OFFSET(0x7E8290)
#define JNCOHMIFLBF_JGOHEHANDGB_JANLAHHNOGK_OFFSET UNITYSDK_OFFSET(0x15B35F70)
#define JNCOHMIFLBF_JGOHEHANDGB_JDDLOCDGNMN_OFFSET UNITYSDK_OFFSET(0x15B35E10)
#define JNCOHMIFLBF_JGOHEHANDGB_OABLLOFCFIB_OFFSET UNITYSDK_OFFSET(0x7E83D0)
#define JNCOHMIFLBF_JGOHEHANDGB_PEFHMHJJKFF_OFFSET UNITYSDK_OFFSET(0x7E83A0)
#define JNCOHMIFLBF_JGOHEHANDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8270)

inline static constexpr unsigned int JNCOHMIFLBF_JGOHEHANDGB_TypeDefinitionIndex = 44701;

struct alignas(8) JNCOHMIFLBF_JGOHEHANDGB
{
	// static const ::System::Single FHAKCNGMHKF; // 0x0
	// static const ::System::Single LJDPDGAPHBD; // 0x0
	// static const ::System::Single PMGONEEFFME; // 0x0
	::UnityEngine::RectTransform* HIFGANIJMMK; // 0x10
	::UnityEngine::RectTransform* PBILLHMFIFC; // 0x18
	::UnityEngine::RectTransform* GPKONBIKJJB; // 0x20
	::UnityEngine::RectTransform* HIIKAJAFHAA; // 0x28
	::UnityEngine::RectTransform* GBNDEJJGCJK; // 0x30
	::UnityEngine::RectTransform* JDNKFOJNPDJ; // 0x38
	::UnityEngine::RectTransform* MKKNCFKNFMG; // 0x40
	::UnityEngine::CanvasGroup* EOAHMILDDEO; // 0x48

	::System::Void _ctor(::EAIMICMGPKM& BNCDDAGHDLB)
	{
		return ((::System::Void(*)(::PVOID, ::EAIMICMGPKM&))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB__CTOR_OFFSET))(this, BNCDDAGHDLB);
	}

	::System::Boolean HNOGPIANKKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_HNOGPIANKKJ_OFFSET))(this);
	}

	::System::Void PEFHMHJJKFF(::System::Single JAHDAIJHNCD, ::System::Boolean HFAIOONFDOI, ::JNCOHMIFLBF_KGIMGIHEGNM& HJCEMLPLPCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::JNCOHMIFLBF_KGIMGIHEGNM&))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_PEFHMHJJKFF_OFFSET))(this, JAHDAIJHNCD, HFAIOONFDOI, HJCEMLPLPCA);
	}

	static ::System::Boolean JDDLOCDGNMN(::UnityEngine::Vector3 HJCEMLPLPCA, ::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_JDDLOCDGNMN_OFFSET))(HJCEMLPLPCA, HNKPIJBBEMN);
	}

	::System::Boolean ACGNGHGFHHM(::EAIMICMGPKM& BNCDDAGHDLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAIMICMGPKM&))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_ACGNGHGFHHM_OFFSET))(this, BNCDDAGHDLB);
	}

	static ::System::Boolean JANLAHHNOGK(::UnityEngine::Vector2 HJCEMLPLPCA, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_JANLAHHNOGK_OFFSET))(HJCEMLPLPCA, HNKPIJBBEMN);
	}

	::System::Void FHCPOAENJDB(::JNCOHMIFLBF_LMKIPCOOOEI& EODBFBCGLEH, ::System::Nullable_1<::System::Boolean> HKLGLLIPLMO, ::JNCOHMIFLBF_KGIMGIHEGNM& HJCEMLPLPCA)
	{
		return ((::System::Void(*)(::PVOID, ::JNCOHMIFLBF_LMKIPCOOOEI&, ::System::Nullable_1<::System::Boolean>, ::JNCOHMIFLBF_KGIMGIHEGNM&))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_FHCPOAENJDB_OFFSET))(this, EODBFBCGLEH, HKLGLLIPLMO, HJCEMLPLPCA);
	}

	::System::Void OABLLOFCFIB(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_JGOHEHANDGB_OABLLOFCFIB_OFFSET))(this, PLNCEOANOJJ);
	}
};
