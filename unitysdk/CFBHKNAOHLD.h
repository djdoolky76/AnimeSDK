#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAAILECFMPD.h"
#include "unitysdk/CGHMOJCPNMD.h"

class EEONKHCODBK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFBHKNAOHLD_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x18009370)
#define CFBHKNAOHLD_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x180093D0)
#define CFBHKNAOHLD_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x18009360)
#define CFBHKNAOHLD_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x18009860)
#define CFBHKNAOHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x18009800)

inline static constexpr unsigned int CFBHKNAOHLD_TypeDefinitionIndex = 43342;

class CFBHKNAOHLD : public ::AAAILECFMPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBHKNAOHLD__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBHKNAOHLD_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBHKNAOHLD_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + CFBHKNAOHLD_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + CFBHKNAOHLD_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}
};
