#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_GECJDDBNBHL_EOGFDBOGIHC_OFFSET UNITYSDK_OFFSET(0x192F1420)
#define DCFKGGOMDOA_GECJDDBNBHL_KOJNEFDDLJF_OFFSET UNITYSDK_OFFSET(0x192F1410)
#define DCFKGGOMDOA_GECJDDBNBHL__CTOR_OFFSET UNITYSDK_OFFSET(0x192F1400)

inline static constexpr unsigned int DCFKGGOMDOA_GECJDDBNBHL_TypeDefinitionIndex = 68177;

class DCFKGGOMDOA_GECJDDBNBHL : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_GECJDDBNBHL__CTOR_OFFSET))(this);
	}

	::System::Void KOJNEFDDLJF(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_GECJDDBNBHL_KOJNEFDDLJF_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void EOGFDBOGIHC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_GECJDDBNBHL_EOGFDBOGIHC_OFFSET))(this, CEJDBPLDPBK);
	}
};
