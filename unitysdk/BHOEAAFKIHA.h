#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJMDPIPCNLB.h"
#include "unitysdk/JFLEKMGCEFL.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class CanvasGroup; }

#define BHOEAAFKIHA_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x5C7890)
#define BHOEAAFKIHA_EBEFCNPBNDK_OFFSET UNITYSDK_OFFSET(0x16A77BD0)
#define BHOEAAFKIHA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80BDA0)
#define BHOEAAFKIHA__CTOR_OFFSET UNITYSDK_OFFSET(0x80BCB0)

inline static constexpr unsigned int BHOEAAFKIHA_TypeDefinitionIndex = 81726;

struct alignas(8) BHOEAAFKIHA
{
	::UnityEngine::CanvasGroup* EGFCOHNOFNP; // 0x10
	::System::Single LDGDNKAJNLK; // 0x18
	::System::Single NKFKCJDHNPH; // 0x1C
	::JFLEKMGCEFL FCENMCBIJLD; // 0x20

	::System::Void _ctor(::UnityEngine::CanvasGroup* KDGLIEKCDJB, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BHOEAAFKIHA__CTOR_OFFSET))(this, KDGLIEKCDJB, KNIJMGMHKNA, GPMPDIGCOMM, HNADDAHLIFJ);
	}

	::System::Void _ctor_1(::UnityEngine::CanvasGroup* KDGLIEKCDJB, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::JFLEKMGCEFL& MLECCMEGHOD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::System::Single, ::System::Single, ::JFLEKMGCEFL&))((::PBYTE)hIl2Cpp + BHOEAAFKIHA__CTOR_1_OFFSET))(this, KDGLIEKCDJB, KNIJMGMHKNA, GPMPDIGCOMM, MLECCMEGHOD);
	}

	/*
	static ::BHOEAAFKIHA EBEFCNPBNDK(::UnityEngine::CanvasGroup* KDGLIEKCDJB, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ, ::BJMDPIPCNLB OCBEIEFGMLE)
	{
		return ((::BHOEAAFKIHA(*)(::UnityEngine::CanvasGroup*, ::System::Single, ::System::Single, ::BJMDPIPCNLB))((::PBYTE)hIl2Cpp + BHOEAAFKIHA_EBEFCNPBNDK_OFFSET))(KDGLIEKCDJB, GPMPDIGCOMM, HNADDAHLIFJ, OCBEIEFGMLE);
	}
	*/

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BHOEAAFKIHA_DIGJNPILPGD_OFFSET))(this);
	}
};
