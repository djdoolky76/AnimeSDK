#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/LHCKBOKBIIB_HNOKPLEJOPP.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class HIMHONJCPCB;
namespace MoleMole { class LevelSectionGroupData; }
namespace MoleMole { class UIPerformPageController; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class IScenePerformConfig; }
namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHCKBOKBIIB_KDJIHGINMNE_AAEDICIKPPL_OFFSET UNITYSDK_OFFSET(0x1265D630)
#define LHCKBOKBIIB_KDJIHGINMNE_AAOPCFFEIEG_OFFSET UNITYSDK_OFFSET(0x12659FA0)
#define LHCKBOKBIIB_KDJIHGINMNE_ALOAAFPBMOG_OFFSET UNITYSDK_OFFSET(0x1265A570)
#define LHCKBOKBIIB_KDJIHGINMNE_BCLMOAGNJMH_OFFSET UNITYSDK_OFFSET(0x1265A690)
#define LHCKBOKBIIB_KDJIHGINMNE_BDOGFBFBEGC_OFFSET UNITYSDK_OFFSET(0x12659BB0)
#define LHCKBOKBIIB_KDJIHGINMNE_BEOLKHPGBOP_OFFSET UNITYSDK_OFFSET(0x12659D40)
#define LHCKBOKBIIB_KDJIHGINMNE_BIJOGBMMEFH_OFFSET UNITYSDK_OFFSET(0x1265BC90)
#define LHCKBOKBIIB_KDJIHGINMNE_CDBGHIPFNEP_OFFSET UNITYSDK_OFFSET(0x1265A140)
#define LHCKBOKBIIB_KDJIHGINMNE_CDMMNICIABH_OFFSET UNITYSDK_OFFSET(0x1265A300)
#define LHCKBOKBIIB_KDJIHGINMNE_CDNJENMPHLO_OFFSET UNITYSDK_OFFSET(0x12659FC0)
#define LHCKBOKBIIB_KDJIHGINMNE_CNNMNPDANOA_OFFSET UNITYSDK_OFFSET(0x1265BA50)
#define LHCKBOKBIIB_KDJIHGINMNE_DEAKAGAHEMH_OFFSET UNITYSDK_OFFSET(0x12659FB0)
#define LHCKBOKBIIB_KDJIHGINMNE_DLMPMLANINL_OFFSET UNITYSDK_OFFSET(0x1265D640)
#define LHCKBOKBIIB_KDJIHGINMNE_EAOCDDAOCJI_OFFSET UNITYSDK_OFFSET(0x1265B710)
#define LHCKBOKBIIB_KDJIHGINMNE_EBLOPJCEEAM_OFFSET UNITYSDK_OFFSET(0x1265A710)
#define LHCKBOKBIIB_KDJIHGINMNE_EKLNICLBGCF_OFFSET UNITYSDK_OFFSET(0x1265AAB0)
#define LHCKBOKBIIB_KDJIHGINMNE_ELMALCOPPJG_OFFSET UNITYSDK_OFFSET(0x1265D010)
#define LHCKBOKBIIB_KDJIHGINMNE_ENLECCIGLDH_OFFSET UNITYSDK_OFFSET(0x1265C660)
#define LHCKBOKBIIB_KDJIHGINMNE_FCEOPGFACML_OFFSET UNITYSDK_OFFSET(0x1265A810)
#define LHCKBOKBIIB_KDJIHGINMNE_GEIJPADJOPI_OFFSET UNITYSDK_OFFSET(0x1265B520)
#define LHCKBOKBIIB_KDJIHGINMNE_GFNMHBCPGIJ_OFFSET UNITYSDK_OFFSET(0x1265AB40)
#define LHCKBOKBIIB_KDJIHGINMNE_GGPJMMDCIPA_OFFSET UNITYSDK_OFFSET(0x1265D190)
#define LHCKBOKBIIB_KDJIHGINMNE_GKAIOBICMLM_OFFSET UNITYSDK_OFFSET(0x1265CC50)
#define LHCKBOKBIIB_KDJIHGINMNE_HGODJJNEFPH_OFFSET UNITYSDK_OFFSET(0x1265D6A0)
#define LHCKBOKBIIB_KDJIHGINMNE_IAHJJPFOLEB_OFFSET UNITYSDK_OFFSET(0x1265DA20)
#define LHCKBOKBIIB_KDJIHGINMNE_IBBLJDMOMDB_OFFSET UNITYSDK_OFFSET(0x1265B530)
#define LHCKBOKBIIB_KDJIHGINMNE_IMDKDHCGOIM_OFFSET UNITYSDK_OFFSET(0x1265D120)
#define LHCKBOKBIIB_KDJIHGINMNE_JIMKPICLGAM_OFFSET UNITYSDK_OFFSET(0x1265C440)
#define LHCKBOKBIIB_KDJIHGINMNE_KADHOFHIBNH_OFFSET UNITYSDK_OFFSET(0x1265DAA0)
#define LHCKBOKBIIB_KDJIHGINMNE_KGKLILMDGJL_OFFSET UNITYSDK_OFFSET(0x12659F90)
#define LHCKBOKBIIB_KDJIHGINMNE_KIGHHLBGIIN_OFFSET UNITYSDK_OFFSET(0x1265C050)
#define LHCKBOKBIIB_KDJIHGINMNE_KODDMAIGION_OFFSET UNITYSDK_OFFSET(0x1265C310)
#define LHCKBOKBIIB_KDJIHGINMNE_LJFKBPKKBGA_OFFSET UNITYSDK_OFFSET(0x1265DB30)
#define LHCKBOKBIIB_KDJIHGINMNE_MAPOLLNBPOP_OFFSET UNITYSDK_OFFSET(0x1265C830)
#define LHCKBOKBIIB_KDJIHGINMNE_MDMLLFGMDCC_OFFSET UNITYSDK_OFFSET(0x12659C30)
#define LHCKBOKBIIB_KDJIHGINMNE_MNLEFKFDDPI_OFFSET UNITYSDK_OFFSET(0x12659C70)
#define LHCKBOKBIIB_KDJIHGINMNE_MOLOKBCBPAH_OFFSET UNITYSDK_OFFSET(0x1265A050)
#define LHCKBOKBIIB_KDJIHGINMNE_MOONKCJMJKB_OFFSET UNITYSDK_OFFSET(0x12659FD0)
#define LHCKBOKBIIB_KDJIHGINMNE_OAPOBEEFKIH_OFFSET UNITYSDK_OFFSET(0x1265C6D0)
#define LHCKBOKBIIB_KDJIHGINMNE_ODKMKOCPIEO_OFFSET UNITYSDK_OFFSET(0x1265A7A0)
#define LHCKBOKBIIB_KDJIHGINMNE_OPFGFABOPBM_OFFSET UNITYSDK_OFFSET(0x12659F00)
#define LHCKBOKBIIB_KDJIHGINMNE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x12659B70)
#define LHCKBOKBIIB_KDJIHGINMNE__CTOR_OFFSET UNITYSDK_OFFSET(0x12659B60)

inline static constexpr unsigned int LHCKBOKBIIB_KDJIHGINMNE_TypeDefinitionIndex = 77424;

class LHCKBOKBIIB_KDJIHGINMNE : public ::System::Object
{
public:
	// static const ::System::String* ILPDNIOMAHO; // 0x0
	// static const ::System::String* BNBOPBABHOM; // 0x0
	// static const ::System::String* PPFIFEDLFEB; // 0x0
	::LHCKBOKBIIB_HNOKPLEJOPP HOAJNKMMEMH; // 0x10
	::MoleMole::UIPerformPageController* HBKGKCDKCHG; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* ECCPMCGHACO; // 0x30
	::MoleMole::LevelSectionGroupData* OMMDEHBJBHC; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Config::IScenePerformConfig*>* LGGHOHEDDEG; // 0x40
	::HIMHONJCPCB* FHKNKBNGHBC; // 0x48
	::System::Single ALMCIGIJOHL; // 0x50
	::System::Boolean FFEMNFIPOID; // 0x54
	::System::Boolean FIOLOKKBKFD; // 0x55
	::System::Boolean FLFJELCEHIB; // 0x56
	::System::Byte _padding0[0x1];
	::Foundation::Coroutine::CoroutineHandle BGOIABGFEKF; // 0x58
	::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType CLMJEPCCJOD; // 0x5C
	::Foundation::Coroutine::CoroutineHandle OMKDFAACJJI; // 0x60
	::System::Boolean DIEOGLDHFFP; // 0x64
	::System::Boolean NGNJFFCPKGN; // 0x65
	::System::Boolean KBAMJACFPBK; // 0x66
	::System::Boolean LCBNNDJPPBO; // 0x67
	::System::Single BGAJDLMEBIO; // 0x68
	::System::Boolean EOFBCJCDMLF; // 0x6C
	::System::Boolean KFCJELFMBCD; // 0x6D
	::System::Boolean OHEPPLNAAKI; // 0x6E
	::System::Boolean KJEJAAIBICN; // 0x6F
	::System::Int32 BDDKJPMJAHO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* ECCPMCGHACO, ::LHCKBOKBIIB_HNOKPLEJOPP HOAJNKMMEMH, ::System::Boolean HDGDNJIHJDJ, ::System::Boolean NJGNHLOIOEN, ::System::Boolean HAOEHODIDEG, ::MoleMole::LevelSectionGroupData* OMMDEHBJBHC, ::HIMHONJCPCB* BNAKMKLJMJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::LHCKBOKBIIB_HNOKPLEJOPP, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::LevelSectionGroupData*, ::HIMHONJCPCB*))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE__CTOR_1_OFFSET))(this, ECCPMCGHACO, HOAJNKMMEMH, HDGDNJIHJDJ, NJGNHLOIOEN, HAOEHODIDEG, OMMDEHBJBHC, BNAKMKLJMJN);
	}

	::System::Void BDOGFBFBEGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_BDOGFBFBEGC_OFFSET))(this);
	}

	::System::Void MDMLLFGMDCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_MDMLLFGMDCC_OFFSET))(this);
	}

	::System::Action* MNLEFKFDDPI(::System::Single PJCFKABKNOC)
	{
		return ((::System::Action*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_MNLEFKFDDPI_OFFSET))(this, PJCFKABKNOC);
	}

	::System::Void BEOLKHPGBOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_BEOLKHPGBOP_OFFSET))(this);
	}

	::MoleMole::Config::IScenePerformConfig* OPFGFABOPBM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::Config::IScenePerformConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_OPFGFABOPBM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean KGKLILMDGJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_KGKLILMDGJL_OFFSET))(this);
	}

	::System::Boolean AAOPCFFEIEG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_AAOPCFFEIEG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DEAKAGAHEMH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_DEAKAGAHEMH_OFFSET))(this);
	}

	::MoleMole::UIPerformPageController* CDNJENMPHLO()
	{
		return ((::MoleMole::UIPerformPageController*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_CDNJENMPHLO_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MOONKCJMJKB()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_MOONKCJMJKB_OFFSET))(this);
	}

	::System::Boolean MOLOKBCBPAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_MOLOKBCBPAH_OFFSET))(this);
	}

	::System::Void CDBGHIPFNEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_CDBGHIPFNEP_OFFSET))(this);
	}

	::System::Void EBLOPJCEEAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_EBLOPJCEEAM_OFFSET))(this);
	}

	::System::Void FCEOPGFACML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_FCEOPGFACML_OFFSET))(this);
	}

	::System::Void EKLNICLBGCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_EKLNICLBGCF_OFFSET))(this);
	}

	::System::Void GFNMHBCPGIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_GFNMHBCPGIJ_OFFSET))(this);
	}

	::System::Void GEIJPADJOPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_GEIJPADJOPI_OFFSET))(this);
	}

	::System::Void EAOCDDAOCJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_EAOCDDAOCJI_OFFSET))(this);
	}

	static ::System::Boolean CNNMNPDANOA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_CNNMNPDANOA_OFFSET))();
	}

	::System::Void ODKMKOCPIEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_ODKMKOCPIEO_OFFSET))(this);
	}

	static ::System::Boolean JIMKPICLGAM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_JIMKPICLGAM_OFFSET))();
	}

	::System::Void ENLECCIGLDH(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_ENLECCIGLDH_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void MAPOLLNBPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_MAPOLLNBPOP_OFFSET))(this);
	}

	::System::Boolean CDMMNICIABH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_CDMMNICIABH_OFFSET))(this);
	}

	::System::Collections::IEnumerator* BCLMOAGNJMH()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_BCLMOAGNJMH_OFFSET))(this);
	}

	::System::Void GKAIOBICMLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_GKAIOBICMLM_OFFSET))(this);
	}

	::System::Void ELMALCOPPJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_ELMALCOPPJG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid IMDKDHCGOIM()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_IMDKDHCGOIM_OFFSET))(this);
	}

	::System::Void GGPJMMDCIPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_GGPJMMDCIPA_OFFSET))(this);
	}

	::System::Void AAEDICIKPPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_AAEDICIKPPL_OFFSET))(this);
	}

	::System::Void DLMPMLANINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_DLMPMLANINL_OFFSET))(this);
	}

	::System::Void KODDMAIGION()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_KODDMAIGION_OFFSET))(this);
	}

	::System::Void BIJOGBMMEFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_BIJOGBMMEFH_OFFSET))(this);
	}

	::System::Void ALOAAFPBMOG(::System::Boolean KJPNAAFOJIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_ALOAAFPBMOG_OFFSET))(this, KJPNAAFOJIC);
	}

	::System::Void KIGHHLBGIIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_KIGHHLBGIIN_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* IAHJJPFOLEB()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_IAHJJPFOLEB_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* KADHOFHIBNH(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_KADHOFHIBNH_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void OAPOBEEFKIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_OAPOBEEFKIH_OFFSET))(this);
	}

	::System::Void IBBLJDMOMDB(::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_IBBLJDMOMDB_OFFSET))(this, HONEKJNEPIC);
	}

	::System::Void HGODJJNEFPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_HGODJJNEFPH_OFFSET))(this);
	}

	::System::Void LJFKBPKKBGA(::LHCKBOKBIIB_HNOKPLEJOPP AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LHCKBOKBIIB_HNOKPLEJOPP))((::PBYTE)hIl2Cpp + LHCKBOKBIIB_KDJIHGINMNE_LJFKBPKKBGA_OFFSET))(this, AJICOLNMHCO);
	}
};
