#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMDFPGDJAFN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEBJKAELLGN_CFPENPCBCHJ_OFFSET UNITYSDK_OFFSET(0x1EDB2270)
#define OEBJKAELLGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDB1CD0)
#define OEBJKAELLGN_EMLNCDCEELG_OFFSET UNITYSDK_OFFSET(0x1EDB2540)
#define OEBJKAELLGN_GLLMOFCMDCJ_OFFSET UNITYSDK_OFFSET(0x1EDB2130)
#define OEBJKAELLGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDB1CC0)
#define OEBJKAELLGN_IAHPAFJIEFE_OFFSET UNITYSDK_OFFSET(0x1EDB2020)
#define OEBJKAELLGN_ICLPBIJOMNN_OFFSET UNITYSDK_OFFSET(0x1EDB1EE0)
#define OEBJKAELLGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDB1DC0)
#define OEBJKAELLGN_MLOPDHAHHIF_OFFSET UNITYSDK_OFFSET(0x1EDB2650)
#define OEBJKAELLGN_OOGGBCHILIG_OFFSET UNITYSDK_OFFSET(0x1EDB1DD0)
#define OEBJKAELLGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB1CB0)

inline static constexpr unsigned int OEBJKAELLGN_TypeDefinitionIndex = 15312;

class OEBJKAELLGN : public ::System::Object
{
public:
	::System::String* PMKHBJMMGCA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LEHFJBCLIAD; // 0x18
	::System::String* JMGIPKIKMEG; // 0x20
	::PMDFPGDJAFN PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* LGBLKBIMLOK; // 0x40
	::System::String* BHBILMAAPMH; // 0x48
	::System::String* GEFACMCJBMA; // 0x50
	::System::Byte FAENICJPIJI; // 0x58
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x59
	::System::Byte IBBLKMJBGBE; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Int32 JANGAFMGCHN; // 0x5C
	::System::Int32 BOOJEAIMOBC; // 0x60

	::System::Void _ctor(::PMDFPGDJAFN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMDFPGDJAFN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEBJKAELLGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEBJKAELLGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OOGGBCHILIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_OOGGBCHILIG_OFFSET))(this);
	}

	::System::Int32 ICLPBIJOMNN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_ICLPBIJOMNN_OFFSET))(this);
	}

	::System::String* IAHPAFJIEFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_IAHPAFJIEFE_OFFSET))(this);
	}

	::System::Int32 GLLMOFCMDCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_GLLMOFCMDCJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CFPENPCBCHJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_CFPENPCBCHJ_OFFSET))(this);
	}

	::System::String* EMLNCDCEELG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_EMLNCDCEELG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MLOPDHAHHIF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBJKAELLGN_MLOPDHAHHIF_OFFSET))(this);
	}
};
