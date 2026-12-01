#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMOJGPPHECB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLAKNEOGPJN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7A9730)
#define MLAKNEOGPJN_EELNIOHNNFD_OFFSET UNITYSDK_OFFSET(0x1E7A9320)
#define MLAKNEOGPJN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E7A95F0)
#define MLAKNEOGPJN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7A9310)
#define MLAKNEOGPJN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7A9820)
#define MLAKNEOGPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A9300)

inline static constexpr unsigned int MLAKNEOGPJN_TypeDefinitionIndex = 10535;

class MLAKNEOGPJN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JHEEJKKONMJ; // 0x10
	::JMOJGPPHECB PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::JMOJGPPHECB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMOJGPPHECB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLAKNEOGPJN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLAKNEOGPJN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EELNIOHNNFD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAKNEOGPJN_EELNIOHNNFD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAKNEOGPJN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAKNEOGPJN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAKNEOGPJN_LHFANFEPJHL_OFFSET))(this);
	}
};
