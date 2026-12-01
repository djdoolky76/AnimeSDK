#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIAKHDBCNKN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPLHGKNHDMG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1695EA50)
#define JPLHGKNHDMG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1695EA40)
#define JPLHGKNHDMG_HPNDAPFMGBC_OFFSET UNITYSDK_OFFSET(0x1695EF50)
#define JPLHGKNHDMG_KMOKDJHNMLF_OFFSET UNITYSDK_OFFSET(0x1695EB40)
#define JPLHGKNHDMG_KPHGPBBNALO_OFFSET UNITYSDK_OFFSET(0x1695EE10)
#define JPLHGKNHDMG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1695EA30)
#define JPLHGKNHDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1695EA20)

inline static constexpr unsigned int JPLHGKNHDMG_TypeDefinitionIndex = 17924;

class JPLHGKNHDMG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LIAKHDBCNKN PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* DFHOMLIDINP; // 0x28
	::System::String* GNMLNKIKFBO; // 0x30
	::System::String* DNOLJBNHLFC; // 0x38
	::System::String* FNHCBMHMEHH; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* DDBOIEPCFLG; // 0x48
	::System::String* HAGHFGEEDHH; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x58
	::System::Byte FAENICJPIJI; // 0x59
	::System::Byte IBBLKMJBGBE; // 0x5A
	::System::Byte NALJFKDIGOE; // 0x5B
	::System::Int32 HNCAMCFODPI; // 0x5C
	::System::Int32 AGPBJCBPFHP; // 0x60
	::System::Int32 HLBDMPOPJKG; // 0x64
	::System::Int32 MILGAMGIJDO; // 0x68
	::System::Int32 PKIIFDHAPLF; // 0x6C
	::System::Int32 EAIOAMGNFMP; // 0x70
	::System::Int32 MPLJHEMEDAH; // 0x74

	::System::Void _ctor(::LIAKHDBCNKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LIAKHDBCNKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPLHGKNHDMG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KMOKDJHNMLF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_KMOKDJHNMLF_OFFSET))(this);
	}

	::System::Int32 KPHGPBBNALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_KPHGPBBNALO_OFFSET))(this);
	}

	::System::Int32 HPNDAPFMGBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPLHGKNHDMG_HPNDAPFMGBC_OFFSET))(this);
	}
};
