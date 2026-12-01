#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDFDNGOGEPB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFDHKAAPILF_DHOHCPEIEKP_OFFSET UNITYSDK_OFFSET(0x1744D720)
#define KFDHKAAPILF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1744D500)
#define KFDHKAAPILF_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x1744D5F0)
#define KFDHKAAPILF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1744D3C0)
#define KFDHKAAPILF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1744D700)
#define KFDHKAAPILF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1744D710)
#define KFDHKAAPILF__CTOR_OFFSET UNITYSDK_OFFSET(0x1744D3B0)

inline static constexpr unsigned int KFDHKAAPILF_TypeDefinitionIndex = 12621;

class KFDHKAAPILF : public ::System::Object
{
public:
	::MDFDNGOGEPB PCKGGOHFLAO; // 0x10
	::System::String* ADPBKBABEBB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* LCAGKLAAMLC; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::MDFDNGOGEPB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MDFDNGOGEPB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFDHKAAPILF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDHKAAPILF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDHKAAPILF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* GCANGMIJBPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDHKAAPILF_GCANGMIJBPI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFDHKAAPILF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDHKAAPILF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DHOHCPEIEKP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDHKAAPILF_DHOHCPEIEKP_OFFSET))(this);
	}
};
