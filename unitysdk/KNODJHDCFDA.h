#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCKADPGNOK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNODJHDCFDA_AHNNGCIIGCA_OFFSET UNITYSDK_OFFSET(0x1806CF60)
#define KNODJHDCFDA_DDNNKPIEKCN_OFFSET UNITYSDK_OFFSET(0x1806CC80)
#define KNODJHDCFDA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1806CA80)
#define KNODJHDCFDA_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1806CB70)
#define KNODJHDCFDA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1806D0A0)
#define KNODJHDCFDA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1806CF50)
#define KNODJHDCFDA_MOJLGMBJNNL_OFFSET UNITYSDK_OFFSET(0x1806C970)
#define KNODJHDCFDA_NNGEELECOCD_OFFSET UNITYSDK_OFFSET(0x1806C590)
#define KNODJHDCFDA_OGOAFNAEDGN_OFFSET UNITYSDK_OFFSET(0x1806C860)
#define KNODJHDCFDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1806C580)

inline static constexpr unsigned int KNODJHDCFDA_TypeDefinitionIndex = 11390;

class KNODJHDCFDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ABMBEBKDGKH; // 0x10
	::JNCKADPGNOK PCKGGOHFLAO; // 0x18
	::System::String* HCGGKAJNPMP; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* CLJMBENCNEJ; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* FMPGBHOOFKN; // 0x40
	::System::String* ODJJFILEBLF; // 0x48
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 IOJHAHEMGAP; // 0x54

	::System::Void _ctor(::JNCKADPGNOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JNCKADPGNOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KNODJHDCFDA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NNGEELECOCD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_NNGEELECOCD_OFFSET))(this);
	}

	::System::String* OGOAFNAEDGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_OGOAFNAEDGN_OFFSET))(this);
	}

	::System::String* MOJLGMBJNNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_MOJLGMBJNNL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DDNNKPIEKCN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_DDNNKPIEKCN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AHNNGCIIGCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNODJHDCFDA_AHNNGCIIGCA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNODJHDCFDA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
