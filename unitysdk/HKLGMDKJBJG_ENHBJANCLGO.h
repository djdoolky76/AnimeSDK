#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EPHCCAFJELE;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_ENHBJANCLGO_AAGIKDLPEGN_OFFSET UNITYSDK_OFFSET(0x169753E0)
#define HKLGMDKJBJG_ENHBJANCLGO_KJBPLCEEPFI_OFFSET UNITYSDK_OFFSET(0x16975370)
#define HKLGMDKJBJG_ENHBJANCLGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16975360)

inline static constexpr unsigned int HKLGMDKJBJG_ENHBJANCLGO_TypeDefinitionIndex = 90829;

class HKLGMDKJBJG_ENHBJANCLGO : public ::System::Object
{
public:
	::System::Action_1<::EPHCCAFJELE*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::EPHCCAFJELE*>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENHBJANCLGO__CTOR_OFFSET))(this);
	}

	::System::Void KJBPLCEEPFI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENHBJANCLGO_KJBPLCEEPFI_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void AAGIKDLPEGN(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ENHBJANCLGO_AAGIKDLPEGN_OFFSET))(this, ADJAFAJECEH);
	}
};
