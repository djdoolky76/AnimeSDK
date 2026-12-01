#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_KKHOJENCKFM.h"

namespace System { class String; }

#define BGONCNHBFFJ_ABGLLPLGDCC_OFFSET UNITYSDK_OFFSET(0x1B55DE10)
#define BGONCNHBFFJ_BMNLNCEPPHL_OFFSET UNITYSDK_OFFSET(0x1B55D9F0)
#define BGONCNHBFFJ_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x1B55DC50)
#define BGONCNHBFFJ_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x1B55DCF0)
#define BGONCNHBFFJ_HLBFGALENBD_OFFSET UNITYSDK_OFFSET(0x1B55DA60)
#define BGONCNHBFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55D9E0)

inline static constexpr unsigned int BGONCNHBFFJ_TypeDefinitionIndex = 53091;

class BGONCNHBFFJ : public ::FINBKLLLFJO_KKHOJENCKFM
{
public:
	::System::String* GFNEKGBEJMI; // 0x28
	::System::Boolean BHLLGPCDBON; // 0x30

	::System::Void _ctor(::System::String* KIHDDPHBIFG, ::System::Boolean BLFIJAONMLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BGONCNHBFFJ__CTOR_OFFSET))(this, KIHDDPHBIFG, BLFIJAONMLL);
	}

	::System::Int32 BMNLNCEPPHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONCNHBFFJ_BMNLNCEPPHL_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONCNHBFFJ_COOGBFAIECB_OFFSET))(this);
	}

	::System::Boolean HLBFGALENBD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONCNHBFFJ_HLBFGALENBD_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONCNHBFFJ_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Int32 ABGLLPLGDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONCNHBFFJ_ABGLLPLGDCC_OFFSET))(this);
	}
};
