#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEHFKKEOCBM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLKLICFDAPF_ACOHMKNLGGG_OFFSET UNITYSDK_OFFSET(0x19028700)
#define CLKLICFDAPF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19028FF0)
#define CLKLICFDAPF_EKFMIBGHDIH_OFFSET UNITYSDK_OFFSET(0x190289D0)
#define CLKLICFDAPF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190286F0)
#define CLKLICFDAPF_ILHFDBCPLIF_OFFSET UNITYSDK_OFFSET(0x19028C60)
#define CLKLICFDAPF_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x190291F0)
#define CLKLICFDAPF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19028C50)
#define CLKLICFDAPF_MGIFECONGPD_OFFSET UNITYSDK_OFFSET(0x190290E0)
#define CLKLICFDAPF_NGBLBLOGAFD_OFFSET UNITYSDK_OFFSET(0x19028B10)
#define CLKLICFDAPF_NLIMDAHOKAI_OFFSET UNITYSDK_OFFSET(0x19028DA0)
#define CLKLICFDAPF_OJMLLJABEJL_OFFSET UNITYSDK_OFFSET(0x19028EB0)
#define CLKLICFDAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x190286E0)

inline static constexpr unsigned int CLKLICFDAPF_TypeDefinitionIndex = 9698;

class CLKLICFDAPF : public ::System::Object
{
public:
	::GEHFKKEOCBM PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EFKHGHNCFGF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* FADLLCHNALF; // 0x30
	::System::String* LBFADHPBCID; // 0x38
	::System::Int32 ICOHGPBHNAG; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 HBMDNJOBEKC; // 0x48
	::System::Int32 KFDLAIIPCCL; // 0x4C
	::System::Int32 HNDJFDIFIDG; // 0x50
	::System::Int32 CBCFBEKKKCH; // 0x54

	::System::Void _ctor(::GEHFKKEOCBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GEHFKKEOCBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CLKLICFDAPF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLKLICFDAPF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ACOHMKNLGGG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_ACOHMKNLGGG_OFFSET))(this);
	}

	::System::Int32 EKFMIBGHDIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_EKFMIBGHDIH_OFFSET))(this);
	}

	::System::Int32 NGBLBLOGAFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_NGBLBLOGAFD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ILHFDBCPLIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_ILHFDBCPLIF_OFFSET))(this);
	}

	::System::String* NLIMDAHOKAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_NLIMDAHOKAI_OFFSET))(this);
	}

	::System::Int32 OJMLLJABEJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_OJMLLJABEJL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MGIFECONGPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_MGIFECONGPD_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKLICFDAPF_JOHGNMOCPGO_OFFSET))(this);
	}
};
