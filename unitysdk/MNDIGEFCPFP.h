#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNFEJBGJJID.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNDIGEFCPFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D248020)
#define MNDIGEFCPFP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D2483E0)
#define MNDIGEFCPFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D247D30)
#define MNDIGEFCPFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D247D40)
#define MNDIGEFCPFP_LJJFDJFGILI_OFFSET UNITYSDK_OFFSET(0x1D247D50)
#define MNDIGEFCPFP_PNEIPCKKDCA_OFFSET UNITYSDK_OFFSET(0x1D248110)
#define MNDIGEFCPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D247D20)

inline static constexpr unsigned int MNDIGEFCPFP_TypeDefinitionIndex = 13011;

class MNDIGEFCPFP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HCHODOINNPL; // 0x10
	::PNFEJBGJJID PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HELLCNLDHIK; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::PNFEJBGJJID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PNFEJBGJJID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MNDIGEFCPFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LJJFDJFGILI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_LJJFDJFGILI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PNEIPCKKDCA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_PNEIPCKKDCA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDIGEFCPFP_GCBPCEEKCKB_OFFSET))(this);
	}
};
