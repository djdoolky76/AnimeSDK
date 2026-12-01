#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FJCNGKKGGBD.h"
#include "unitysdk/MoleMole/Config/CampType.h"

class IPCJCODBDHM;
class KNNCJLEMCJA;
class MADHHOKMADC_GFEIAADAFOK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define MADHHOKMADC_BCCOPIMBJDN_OFFSET UNITYSDK_OFFSET(0x15F3E510)
#define MADHHOKMADC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15F3E680)
#define MADHHOKMADC_DLPECEIGGOO_OFFSET UNITYSDK_OFFSET(0x15F3E710)
#define MADHHOKMADC_EGEKDMGKCFL_OFFSET UNITYSDK_OFFSET(0x15F3E500)
#define MADHHOKMADC_FAPMMILADBJ_OFFSET UNITYSDK_OFFSET(0x15F3E5C0)
#define MADHHOKMADC_FMBNONMPJFK_OFFSET UNITYSDK_OFFSET(0x15F3DEF0)
#define MADHHOKMADC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15F3DF90)
#define MADHHOKMADC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15F3E740)
#define MADHHOKMADC_JCAGKENIGEJ_OFFSET UNITYSDK_OFFSET(0x15F3E3A0)
#define MADHHOKMADC_JOICMOPFGEF_OFFSET UNITYSDK_OFFSET(0x15F3E5B0)
#define MADHHOKMADC_LJMCLPJCMJH_OFFSET UNITYSDK_OFFSET(0x15F3E390)
#define MADHHOKMADC_MDPNNMOKKEP_OFFSET UNITYSDK_OFFSET(0x15F3E4F0)
#define MADHHOKMADC_MJCIGCAKMPO_OFFSET UNITYSDK_OFFSET(0x15F3E660)
#define MADHHOKMADC_OIKFFGEOEEF_OFFSET UNITYSDK_OFFSET(0x15F3E670)
#define MADHHOKMADC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15F3DB90)
#define MADHHOKMADC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F3DFE0)
#define MADHHOKMADC__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3E060)

inline static constexpr unsigned int MADHHOKMADC_TypeDefinitionIndex = 52662;

class MADHHOKMADC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x3D; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::LinkedList_1<::FJCNGKKGGBD>*>* DDKIBPHPOJD; // 0x48
	::MADHHOKMADC_GFEIAADAFOK* EFNINCMKMIM; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BLEODJBNCNA; // 0x58
	::IPCJCODBDHM* AEAHGJMHKGE; // 0x60
	::IPCJCODBDHM* INJNENEMHPA; // 0x68
	::System::Collections::Generic::HashSet_1<::System::String*>* PKNGOEEIIMN; // 0x70
	::System::Collections::Generic::HashSet_1<::System::String*>* HGMFDOJMCCM; // 0x78
	::KNNCJLEMCJA* EIENIKLBMOG; // 0x80
	::System::Collections::Generic::HashSet_1<::System::String*>* JKEHMELGCNA; // 0x88
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0x90
	::System::Boolean _KFJEAIGMANI_k__BackingField; // 0x94
	::System::Boolean LFIBPNMMJIJ; // 0x95
	::System::Boolean _MELHOKKCBGB_k__BackingField; // 0x96
	::System::Boolean OHEJPNOOLOJ; // 0x97
	::System::Boolean _LLPCGLMEHGI_k__BackingField; // 0x98
	::System::Boolean BPOKECNJIGP; // 0x99
	::System::Byte _padding0[0x2];
	::System::Int32 KANHHACLPCP; // 0x9C
	::System::Single GAIBLICHEMB; // 0xA0
	::System::Boolean OLHBPKBNMKI; // 0xA4
	::System::Boolean ENKFCMHEMFO; // 0xA5
	::System::Boolean NLKNLCFPGAK; // 0xA6
	::System::Byte _padding1[0x1];
	::System::Single BGJBPMOGPBP; // 0xA8
	::System::UInt32 FJAJDDEOEKB; // 0xAC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MADHHOKMADC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_GETCLASSID_OFFSET))(this);
	}

	::System::Void LJMCLPJCMJH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MADHHOKMADC_LJMCLPJCMJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JCAGKENIGEJ(::System::UInt32 JBCFNBJBCLJ, ::MoleMole::Config::CampType AHIMGFFIFBF, ::System::Single GAIBLICHEMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::CampType, ::System::Single))((::PBYTE)hIl2Cpp + MADHHOKMADC_JCAGKENIGEJ_OFFSET))(this, JBCFNBJBCLJ, AHIMGFFIFBF, GAIBLICHEMB);
	}

	::System::Boolean MDPNNMOKKEP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_MDPNNMOKKEP_OFFSET))(this);
	}

	::MADHHOKMADC_GFEIAADAFOK* FMBNONMPJFK()
	{
		return ((::MADHHOKMADC_GFEIAADAFOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_FMBNONMPJFK_OFFSET))(this);
	}

	::System::Void EGEKDMGKCFL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MADHHOKMADC_EGEKDMGKCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::IPCJCODBDHM* BCCOPIMBJDN()
	{
		return ((::IPCJCODBDHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_BCCOPIMBJDN_OFFSET))(this);
	}

	::System::Boolean JOICMOPFGEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_JOICMOPFGEF_OFFSET))(this);
	}

	::IPCJCODBDHM* FAPMMILADBJ()
	{
		return ((::IPCJCODBDHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_FAPMMILADBJ_OFFSET))(this);
	}

	::System::Void MJCIGCAKMPO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MADHHOKMADC_MJCIGCAKMPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OIKFFGEOEEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_OIKFFGEOEEF_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean DLPECEIGGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MADHHOKMADC_DLPECEIGGOO_OFFSET))(this);
	}

	static ::MADHHOKMADC* GNKOMIEMKDG()
	{
		return ((::MADHHOKMADC*(*)())((::PBYTE)hIl2Cpp + MADHHOKMADC_GNKOMIEMKDG_OFFSET))();
	}
};
