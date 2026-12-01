#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAFPENDDAOG.h"
#include "unitysdk/System/Object.h"

class BCACPHNIMEF;
class ENDALECDBKA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBPAKNOLNMJ_BPHDAJONKBL_OFFSET UNITYSDK_OFFSET(0x17BFD3B0)
#define DBPAKNOLNMJ_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x17BFD3E0)
#define DBPAKNOLNMJ_EJLLFJAFJCO_OFFSET UNITYSDK_OFFSET(0x17BFD3D0)
#define DBPAKNOLNMJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17BFD3A0)
#define DBPAKNOLNMJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17BFD3F0)
#define DBPAKNOLNMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BFD3C0)

inline static constexpr unsigned int DBPAKNOLNMJ_TypeDefinitionIndex = 52005;

class DBPAKNOLNMJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ENDALECDBKA*>* _ENDLJEJAGKK_k__BackingField; // 0x10
	::EAFPENDDAOG _KBCHHBCAOAD_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ__CTOR_OFFSET))(this);
	}

	::EAFPENDDAOG GCBPCEEKCKB()
	{
		return ((::EAFPENDDAOG(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ENDALECDBKA*>* BPHDAJONKBL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ENDALECDBKA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ_BPHDAJONKBL_OFFSET))(this);
	}

	::System::Void EJLLFJAFJCO(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ENDALECDBKA*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::ENDALECDBKA*>*))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ_EJLLFJAFJCO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMCEPNJFCDC(::EAFPENDDAOG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EAFPENDDAOG))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::DBPAKNOLNMJ* KBMCCJFGBFI(::BCACPHNIMEF* OMGNDMDFHHG)
	{
		return ((::DBPAKNOLNMJ*(*)(::PVOID, ::BCACPHNIMEF*))((::PBYTE)hIl2Cpp + DBPAKNOLNMJ_KBMCCJFGBFI_OFFSET))(this, OMGNDMDFHHG);
	}
};
