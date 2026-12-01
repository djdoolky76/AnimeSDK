#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

class CNMINHIDCEN;
class KPDPADHAJKM;
class PCEBJOKAIFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BANHNLNEANC_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13723AA0)
#define BANHNLNEANC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13723A10)
#define BANHNLNEANC_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13723760)
#define BANHNLNEANC__CTOR_OFFSET UNITYSDK_OFFSET(0x137238E0)

inline static constexpr unsigned int BANHNLNEANC_TypeDefinitionIndex = 74616;

class BANHNLNEANC : public ::PBGDELEBNGA
{
public:
	::System::Collections::Generic::List_1<::CNMINHIDCEN*>* EDOALCADBHI; // 0x10
	::System::Collections::Generic::List_1<::KPDPADHAJKM*>* JLLOMBAPCDH; // 0x18
	::System::Collections::Generic::List_1<::PCEBJOKAIFI*>* AOMHMBIHPMP; // 0x20
	::System::Int32 BNDDPKGMCKH; // 0x28
	::System::Boolean HEGBFIMOLKC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANHNLNEANC__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANHNLNEANC_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANHNLNEANC_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BANHNLNEANC* FMPEKGHEDAM()
	{
		return ((::BANHNLNEANC*(*)())((::PBYTE)hIl2Cpp + BANHNLNEANC_FMPEKGHEDAM_OFFSET))();
	}
};
