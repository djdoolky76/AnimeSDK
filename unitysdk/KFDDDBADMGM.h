#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBHMMEAOAOP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KFDDDBADMGM_AOJDHGHJOCC_OFFSET UNITYSDK_OFFSET(0x1782AE20)
#define KFDDDBADMGM_APELFFODOMO_OFFSET UNITYSDK_OFFSET(0x1782AF30)
#define KFDDDBADMGM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1782B1C0)
#define KFDDDBADMGM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1782B1B0)
#define KFDDDBADMGM_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1782B070)
#define KFDDDBADMGM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1782AE10)
#define KFDDDBADMGM_LLLEHCJJIJO_OFFSET UNITYSDK_OFFSET(0x1782B3F0)
#define KFDDDBADMGM_NBMGFEELACM_OFFSET UNITYSDK_OFFSET(0x1782B2B0)
#define KFDDDBADMGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1782AE00)

inline static constexpr unsigned int KFDDDBADMGM_TypeDefinitionIndex = 14938;

class KFDDDBADMGM : public ::System::Object
{
public:
	::System::String* HLDPHINAEND; // 0x10
	::System::String* FDPJNKPDEBG; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::EBHMMEAOAOP PCKGGOHFLAO; // 0x28
	::System::Int32 DMEILNNEPDM; // 0x38
	::System::Int32 BDKKFBFMBFE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 EPLOODLDANB; // 0x44
	::System::Int32 OPOOLJGBHBJ; // 0x48

	::System::Void _ctor(::EBHMMEAOAOP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EBHMMEAOAOP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFDDDBADMGM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AOJDHGHJOCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_AOJDHGHJOCC_OFFSET))(this);
	}

	::System::Int32 APELFFODOMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_APELFFODOMO_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_JONMICJOGHF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFDDDBADMGM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NBMGFEELACM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_NBMGFEELACM_OFFSET))(this);
	}

	::System::Int32 LLLEHCJJIJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDDDBADMGM_LLLEHCJJIJO_OFFSET))(this);
	}
};
