#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOHGNJOAECI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCOPCFFFLPJ_ANGFHHGLJGO_OFFSET UNITYSDK_OFFSET(0x16CDBA30)
#define BCOPCFFFLPJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CDBD00)
#define BCOPCFFFLPJ_EIFAOEKCGGH_OFFSET UNITYSDK_OFFSET(0x16CDBF50)
#define BCOPCFFFLPJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CDBE00)
#define BCOPCFFFLPJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CDBDF0)
#define BCOPCFFFLPJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CDBF40)
#define BCOPCFFFLPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16CDBA20)

inline static constexpr unsigned int BCOPCFFFLPJ_TypeDefinitionIndex = 15863;

class BCOPCFFFLPJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MHLAPIANFOJ; // 0x18
	::KOHGNJOAECI PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 PNDOFLAIEHJ; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::KOHGNJOAECI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KOHGNJOAECI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ANGFHHGLJGO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_ANGFHHGLJGO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EIFAOEKCGGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOPCFFFLPJ_EIFAOEKCGGH_OFFSET))(this);
	}
};
