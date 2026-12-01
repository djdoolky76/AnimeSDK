#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGEBAJMAEG.h"

namespace DG::Tweening { class Tweener; }
namespace UnityEngine { class CanvasGroup; }

#define JAGMKKOIGFP_EOAMEEEJCGJ_OFFSET UNITYSDK_OFFSET(0x165B0560)
#define JAGMKKOIGFP_FDHALHOLGEE_OFFSET UNITYSDK_OFFSET(0x165AFF80)
#define JAGMKKOIGFP_HCDGABIKIEJ_OFFSET UNITYSDK_OFFSET(0x165B03B0)
#define JAGMKKOIGFP_JMMKAJHBIDN_OFFSET UNITYSDK_OFFSET(0x165B0360)
#define JAGMKKOIGFP_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x165AFF30)
#define JAGMKKOIGFP_MNDGNPJEMIJ_OFFSET UNITYSDK_OFFSET(0x165B0600)
#define JAGMKKOIGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x165B0550)

inline static constexpr unsigned int JAGMKKOIGFP_TypeDefinitionIndex = 44860;

class JAGMKKOIGFP : public ::AOGEBAJMAEG
{
public:
	// static const ::System::Single LAGOHHPPFKN; // 0x0
	// static const ::System::Single AKEDKPKPEOE; // 0x0
	::DG::Tweening::Tweener* CJDLNLBGGKN; // 0x28
	::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP__CTOR_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_LOIEGNLKMAB_OFFSET))(this);
	}

	::System::Void JMMKAJHBIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_JMMKAJHBIDN_OFFSET))(this);
	}

	::System::Void EOAMEEEJCGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_EOAMEEEJCGJ_OFFSET))(this);
	}

	::System::Void HCDGABIKIEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_HCDGABIKIEJ_OFFSET))(this);
	}

	::System::Void FDHALHOLGEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_FDHALHOLGEE_OFFSET))(this);
	}

	::System::Void MNDGNPJEMIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGMKKOIGFP_MNDGNPJEMIJ_OFFSET))(this);
	}
};
