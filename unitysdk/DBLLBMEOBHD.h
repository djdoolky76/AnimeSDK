#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPDBIIIFILC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/cfg/SceneSizeType.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DBLLBMEOBHD_BDOELGIAGHE_OFFSET UNITYSDK_OFFSET(0x1CF8D150)
#define DBLLBMEOBHD_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x1CF8C830)
#define DBLLBMEOBHD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF8CBC0)
#define DBLLBMEOBHD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF8CAA0)
#define DBLLBMEOBHD_IIGCPJHMKLB_OFFSET UNITYSDK_OFFSET(0x1CF8CF00)
#define DBLLBMEOBHD_KDPGNNJECOF_OFFSET UNITYSDK_OFFSET(0x1CF8CCB0)
#define DBLLBMEOBHD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1CF8CAB0)
#define DBLLBMEOBHD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF8CA90)
#define DBLLBMEOBHD_MOPCDNELCGK_OFFSET UNITYSDK_OFFSET(0x1CF8C940)
#define DBLLBMEOBHD_NJDKKPEKKNL_OFFSET UNITYSDK_OFFSET(0x1CF8D040)
#define DBLLBMEOBHD_OEPEEPHBDFO_OFFSET UNITYSDK_OFFSET(0x1CF8CDC0)
#define DBLLBMEOBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8C820)

inline static constexpr unsigned int DBLLBMEOBHD_TypeDefinitionIndex = 16785;

class DBLLBMEOBHD : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::System::String* OBMJJEOCMPP; // 0x18
	::MPDBIIIFILC PCKGGOHFLAO; // 0x20
	::System::String* FBDALOELEOG; // 0x30
	::System::String* OLFGDOKBALG; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::String* AFNGFDIFIPH; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Byte NALJFKDIGOE; // 0x52
	::System::Byte FAENICJPIJI; // 0x53
	::System::Int32 BBFODLLCDJB; // 0x54
	::System::Int32 ALOCMJLLMMC; // 0x58
	::cfg::SceneSizeType JBGMBEKNBDP; // 0x5C

	::System::Void _ctor(::MPDBIIIFILC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPDBIIIFILC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBLLBMEOBHD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_CLBGCHNECFO_OFFSET))(this);
	}

	::cfg::SceneSizeType MOPCDNELCGK()
	{
		return ((::cfg::SceneSizeType(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_MOPCDNELCGK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KDPGNNJECOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_KDPGNNJECOF_OFFSET))(this);
	}

	::System::Int32 OEPEEPHBDFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_OEPEEPHBDFO_OFFSET))(this);
	}

	::System::Int32 IIGCPJHMKLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_IIGCPJHMKLB_OFFSET))(this);
	}

	::System::String* NJDKKPEKKNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_NJDKKPEKKNL_OFFSET))(this);
	}

	::System::String* BDOELGIAGHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBLLBMEOBHD_BDOELGIAGHE_OFFSET))(this);
	}
};
