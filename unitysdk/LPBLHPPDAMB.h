#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BNAOIGHGBEI.h"
#include "unitysdk/FLCPPBKFAAJ.h"

class ECCFCAKBONA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPBLHPPDAMB_ALJLFJGOPPD_OFFSET UNITYSDK_OFFSET(0x1AFD8F50)
#define LPBLHPPDAMB_DIKJMBIDGJD_OFFSET UNITYSDK_OFFSET(0x1AFD8E20)
#define LPBLHPPDAMB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1AFD9380)
#define LPBLHPPDAMB_ECANOCFIHKF_OFFSET UNITYSDK_OFFSET(0x1AFD9050)
#define LPBLHPPDAMB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1AFD8CA0)
#define LPBLHPPDAMB_GKMKALNFDHI_OFFSET UNITYSDK_OFFSET(0x1AFD8E10)
#define LPBLHPPDAMB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1AFD8E30)
#define LPBLHPPDAMB_HAGJMPHNGPO_OFFSET UNITYSDK_OFFSET(0x1AFD90B0)
#define LPBLHPPDAMB_IOEHFMAGKBJ_OFFSET UNITYSDK_OFFSET(0x1AFD9330)
#define LPBLHPPDAMB_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x1AFD8F40)
#define LPBLHPPDAMB_NLOFBDDADJC_OFFSET UNITYSDK_OFFSET(0x1AFD9290)
#define LPBLHPPDAMB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1AFD8B40)
#define LPBLHPPDAMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFD8CF0)
#define LPBLHPPDAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFD8D70)

inline static constexpr unsigned int LPBLHPPDAMB_TypeDefinitionIndex = 46171;

class LPBLHPPDAMB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x66; // 0x0
	::System::Collections::Generic::List_1<::System::Double>* NCMGBLGIHBE; // 0x48
	::System::Collections::Generic::List_1<::BNAOIGHGBEI>* KBKIGPOPLMM; // 0x50
	::System::Collections::Generic::Dictionary_2<::FLCPPBKFAAJ, ::ECCFCAKBONA*>* HOEIGGNLCKG; // 0x58
	::System::Int32 AJJPKEBOCJM; // 0x60
	::System::Single NPIGGDMCOHL; // 0x64
	::System::Single EJPBFCDOGIJ; // 0x68
	::System::Single LGEOFPENKCK; // 0x6C
	::System::Single GCNKNBBLMBD; // 0x70
	::System::Single MLDEOKOIEKF; // 0x74
	::System::Int32 DKKGLHEKMPO; // 0x78
	::FLCPPBKFAAJ GGJEFALOCKI; // 0x7C
	::System::Double PFDPBGMHJCE; // 0x80
	::System::Single DCPBPJFCLCP; // 0x88
	::System::Single CMEGDABLNCO; // 0x8C
	::System::Single JDNNPEJNDKE; // 0x90
	::System::Single AIKDPBCFCOF; // 0x94
	::System::Boolean DABHJCBJKFD; // 0x98
	::System::Boolean LHPKCAEFNCP; // 0x99
	::System::Byte _padding0[0x2];
	::System::Int32 JCJGLEGCEMP; // 0x9C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPBLHPPDAMB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_GETCLASSID_OFFSET))(this);
	}

	::FLCPPBKFAAJ GKMKALNFDHI()
	{
		return ((::FLCPPBKFAAJ(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_GKMKALNFDHI_OFFSET))(this);
	}

	::System::Single DIKJMBIDGJD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_DIKJMBIDGJD_OFFSET))(this);
	}

	static ::LPBLHPPDAMB* GNKOMIEMKDG()
	{
		return ((::LPBLHPPDAMB*(*)())((::PBYTE)hIl2Cpp + LPBLHPPDAMB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Single NGFMABNNJNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Void ALJLFJGOPPD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_ALJLFJGOPPD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HAGJMPHNGPO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_HAGJMPHNGPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NLOFBDDADJC(::FLCPPBKFAAJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FLCPPBKFAAJ))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_NLOFBDDADJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single IOEHFMAGKBJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_IOEHFMAGKBJ_OFFSET))(this);
	}

	::System::Int32 ECANOCFIHKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_ECANOCFIHKF_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBLHPPDAMB_DIOHMLKHOHL_OFFSET))(this);
	}
};
