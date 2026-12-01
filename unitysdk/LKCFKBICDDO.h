#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJPFDGBNBFB.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define LKCFKBICDDO_CAOGLGHELHL_OFFSET UNITYSDK_OFFSET(0x20A43CF0)
#define LKCFKBICDDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x20A44400)
#define LKCFKBICDDO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x20A43D40)
#define LKCFKBICDDO_EONNMHKGPOI_OFFSET UNITYSDK_OFFSET(0x20A43B10)
#define LKCFKBICDDO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20A43D50)
#define LKCFKBICDDO_KCBLCNNCCPD_OFFSET UNITYSDK_OFFSET(0x20A43780)
#define LKCFKBICDDO_KKKGPLHPKAG_OFFSET UNITYSDK_OFFSET(0x20A43730)
#define LKCFKBICDDO_KPJLAHCADFK_OFFSET UNITYSDK_OFFSET(0x20A44360)
#define LKCFKBICDDO_NOCADGMMLHE_OFFSET UNITYSDK_OFFSET(0x20A44640)
#define LKCFKBICDDO_OJHBPFAAPOJ_OFFSET UNITYSDK_OFFSET(0x20A44160)
#define LKCFKBICDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x20A43940)

inline static constexpr unsigned int LKCFKBICDDO_TypeDefinitionIndex = 98948;

class LKCFKBICDDO : public ::HJPFDGBNBFB
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x48; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* GAABJCDHFMO; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* BKGCGEJHKHD; // 0x78
	::UnityEngine::Animator* OMAKEFHEICM; // 0x80
	::System::Collections::Generic::HashSet_1<::System::String*>* HEDALLGFKKF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO__CTOR_OFFSET))(this);
	}

	::System::Int32 KKKGPLHPKAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO_KKKGPLHPKAG_OFFSET))(this);
	}

	::System::Void KCBLCNNCCPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO_KCBLCNNCCPD_OFFSET))(this);
	}

	::System::Void EONNMHKGPOI(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LKCFKBICDDO_EONNMHKGPOI_OFFSET))(this, NEMKIJAJPDC);
	}

	::LKCFKBICDDO* CAOGLGHELHL()
	{
		return ((::LKCFKBICDDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO_CAOGLGHELHL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LKCFKBICDDO_KBMCCJFGBFI_OFFSET))(this, GMMOMGHMCJI);
	}

	::System::Void OJHBPFAAPOJ(::System::String* NEMKIJAJPDC, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LKCFKBICDDO_OJHBPFAAPOJ_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void KPJLAHCADFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCFKBICDDO_KPJLAHCADFK_OFFSET))(this);
	}

	::System::Void DFKGBHLNJNB(::LKCFKBICDDO* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::LKCFKBICDDO*))((::PBYTE)hIl2Cpp + LKCFKBICDDO_DFKGBHLNJNB_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void NOCADGMMLHE(::System::String* NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + LKCFKBICDDO_NOCADGMMLHE_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}
};
