#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFHNIOGGLIO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMEKHJJIKLC_CACMDPKDJBK_OFFSET UNITYSDK_OFFSET(0x17C382F0)
#define JMEKHJJIKLC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C38590)
#define JMEKHJJIKLC_ENHMFCJCNBH_OFFSET UNITYSDK_OFFSET(0x17C387C0)
#define JMEKHJJIKLC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C38430)
#define JMEKHJJIKLC_LFAHGBPKOPL_OFFSET UNITYSDK_OFFSET(0x17C38440)
#define JMEKHJJIKLC_LFDFLKGOPGH_OFFSET UNITYSDK_OFFSET(0x17C38680)
#define JMEKHJJIKLC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C38580)
#define JMEKHJJIKLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C382E0)

inline static constexpr unsigned int JMEKHJJIKLC_TypeDefinitionIndex = 12095;

class JMEKHJJIKLC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* EHOKKNIJGLJ; // 0x10
	::GFHNIOGGLIO PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 JCKAAOIPFDI; // 0x34
	::System::Int32 PFFIPMONMEJ; // 0x38
	::System::Int32 DCLEJOGFHDL; // 0x3C

	::System::Void _ctor(::GFHNIOGGLIO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GFHNIOGGLIO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JMEKHJJIKLC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CACMDPKDJBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_CACMDPKDJBK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LFAHGBPKOPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_LFAHGBPKOPL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LFDFLKGOPGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_LFDFLKGOPGH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ENHMFCJCNBH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMEKHJJIKLC_ENHMFCJCNBH_OFFSET))(this);
	}
};
