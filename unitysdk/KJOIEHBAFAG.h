#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define KJOIEHBAFAG_CNMBPIGMJOJ_OFFSET UNITYSDK_OFFSET(0x846C60)
#define KJOIEHBAFAG_GFCHNIFCBOD_OFFSET UNITYSDK_OFFSET(0x846CD0)
#define KJOIEHBAFAG_GFMJPKCHEDI_OFFSET UNITYSDK_OFFSET(0x846C90)
#define KJOIEHBAFAG_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x18142C50)
#define KJOIEHBAFAG_KCEMLGGIEEP_OFFSET UNITYSDK_OFFSET(0x846C40)
#define KJOIEHBAFAG_KFLGJLKCDCD_OFFSET UNITYSDK_OFFSET(0x846C10)
#define KJOIEHBAFAG_OKFKPOLCNLG_OFFSET UNITYSDK_OFFSET(0x846CA0)
#define KJOIEHBAFAG_PAEACMNPHKB_OFFSET UNITYSDK_OFFSET(0x846C30)
#define KJOIEHBAFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x846BD0)

inline static constexpr unsigned int KJOIEHBAFAG_TypeDefinitionIndex = 64437;

struct alignas(4) KJOIEHBAFAG
{
	::UnityEngine::Vector2 FPKAHLPGPBG; // 0x10
	::UnityEngine::Vector2 FAMHCMKDHNF; // 0x18
	::UnityEngine::Vector2 LGOCMCEIOIM; // 0x20

	::System::Void _ctor(::UnityEngine::Vector2 FAMHCMKDHNF, ::UnityEngine::Vector2 FPKAHLPGPBG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KJOIEHBAFAG__CTOR_OFFSET))(this, FAMHCMKDHNF, FPKAHLPGPBG);
	}

	::System::Single KFLGJLKCDCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_KFLGJLKCDCD_OFFSET))(this);
	}

	::System::Single PAEACMNPHKB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_PAEACMNPHKB_OFFSET))(this);
	}

	::System::Single KCEMLGGIEEP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_KCEMLGGIEEP_OFFSET))(this);
	}

	::UnityEngine::Vector2 CNMBPIGMJOJ()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_CNMBPIGMJOJ_OFFSET))(this);
	}

	::System::Single GFMJPKCHEDI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_GFMJPKCHEDI_OFFSET))(this);
	}

	/*
	static ::KJOIEHBAFAG JAAFIFPIPLL(::KJOIEHBAFAG PCFDCCAFEGO, ::KJOIEHBAFAG MDIDIAOPKEI)
	{
		return ((::KJOIEHBAFAG(*)(::KJOIEHBAFAG, ::KJOIEHBAFAG))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_JAAFIFPIPLL_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::UnityEngine::Vector2 OKFKPOLCNLG()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_OKFKPOLCNLG_OFFSET))(this);
	}

	::System::Boolean GFCHNIFCBOD(::UnityEngine::Vector2 LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KJOIEHBAFAG_GFCHNIFCBOD_OFFSET))(this, LHCBBLIBCLL);
	}
};
