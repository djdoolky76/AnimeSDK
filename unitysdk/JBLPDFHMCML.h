#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class EDEIHNGPIOE;
namespace System::Collections::Generic { template <typename T> class IList_1; }
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define JBLPDFHMCML_DBEECHINFMM_OFFSET UNITYSDK_OFFSET(0x163AB040)
#define JBLPDFHMCML_DJBLICIHBCM_OFFSET UNITYSDK_OFFSET(0x163AB1C0)
#define JBLPDFHMCML_EMKKEDEKAJD_OFFSET UNITYSDK_OFFSET(0x163AAFD0)
#define JBLPDFHMCML_GDGFCHBKNLE_OFFSET UNITYSDK_OFFSET(0x163AB130)
#define JBLPDFHMCML_HPICMPNEPHO_OFFSET UNITYSDK_OFFSET(0x163AB0C0)
#define JBLPDFHMCML_JMDCMCOMHGC_OFFSET UNITYSDK_OFFSET(0x163AB1B0)
#define JBLPDFHMCML_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x163AAF00)
#define JBLPDFHMCML__CTOR_OFFSET UNITYSDK_OFFSET(0x163AAFC0)

inline static constexpr unsigned int JBLPDFHMCML_TypeDefinitionIndex = 87854;

class JBLPDFHMCML : public ::NDJMLGEEHAC
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* IFPMMIKAIJA; // 0x88
	::PGMHFOFPNIN_1<::System::Int32>* MBEIFKNDMBD; // 0x90
	::KNKGFOKEBLI_1<::EDEIHNGPIOE*>* EHNCBOLDLJM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLPDFHMCML__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLPDFHMCML_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Int32 EMKKEDEKAJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLPDFHMCML_EMKKEDEKAJD_OFFSET))(this);
	}

	::System::Void DBEECHINFMM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBLPDFHMCML_DBEECHINFMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HPICMPNEPHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLPDFHMCML_HPICMPNEPHO_OFFSET))(this);
	}

	::System::Void GDGFCHBKNLE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JBLPDFHMCML_GDGFCHBKNLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::IList_1<::EDEIHNGPIOE*>* JMDCMCOMHGC()
	{
		return ((::System::Collections::Generic::IList_1<::EDEIHNGPIOE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLPDFHMCML_JMDCMCOMHGC_OFFSET))(this);
	}

	::System::Void DJBLICIHBCM(::System::Collections::Generic::IList_1<::EDEIHNGPIOE*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::EDEIHNGPIOE*>*))((::PBYTE)hIl2Cpp + JBLPDFHMCML_DJBLICIHBCM_OFFSET))(this, HNKPIJBBEMN);
	}
};
