#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GILKHMIKFME_BGNDHKKPAJP_BABBJIKPFJH_OFFSET UNITYSDK_OFFSET(0x17E13510)
#define GILKHMIKFME_BGNDHKKPAJP_ILCGMCEKOHB_OFFSET UNITYSDK_OFFSET(0x17E134F0)
#define GILKHMIKFME_BGNDHKKPAJP_OEBKNDAOMEP_OFFSET UNITYSDK_OFFSET(0x17E13500)
#define GILKHMIKFME_BGNDHKKPAJP_OINCHPEGMJN_OFFSET UNITYSDK_OFFSET(0x17E13520)
#define GILKHMIKFME_BGNDHKKPAJP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E134E0)

inline static constexpr unsigned int GILKHMIKFME_BGNDHKKPAJP_TypeDefinitionIndex = 48036;

class GILKHMIKFME_BGNDHKKPAJP : public ::System::Object
{
public:
	::System::Boolean MLHDMMKDAGC; // 0x10
	::System::Boolean LGGKNJEAOBI; // 0x11
	::System::Boolean GINFGGMHKGL; // 0x12
	::System::Boolean KBMHNECENGI; // 0x13

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_BGNDHKKPAJP__CTOR_OFFSET))(this);
	}

	::System::Void ILCGMCEKOHB(::System::Boolean FEJGHKDKIIL, ::System::String* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + GILKHMIKFME_BGNDHKKPAJP_ILCGMCEKOHB_OFFSET))(this, FEJGHKDKIIL, OCJKJCLDNII);
	}

	::System::Boolean OEBKNDAOMEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_BGNDHKKPAJP_OEBKNDAOMEP_OFFSET))(this);
	}

	::System::Void BABBJIKPFJH(::System::Boolean FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GILKHMIKFME_BGNDHKKPAJP_BABBJIKPFJH_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean OINCHPEGMJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_BGNDHKKPAJP_OINCHPEGMJN_OFFSET))(this);
	}
};
