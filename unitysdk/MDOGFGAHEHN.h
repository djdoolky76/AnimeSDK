#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGEDCDICICA.h"
#include "unitysdk/NDBLDMNDCCE.h"
#include "unitysdk/EHOPPKFIEFA.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/NJIIGJONCOI.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BEDHEJIKLKK;
class HGMBAKKCINN;
class MCFMELFHJAE;
namespace MoleMole::Cameras { class PhotoCameraConfig; }
namespace MoleMole::Config { class PhotoCameraModeOverride; }
namespace MoleMole::Config { class UIConfigPhotoCamera; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MDOGFGAHEHN_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x131E9230)
#define MDOGFGAHEHN_ACFNIPHDHBB_OFFSET UNITYSDK_OFFSET(0x131EBAC0)
#define MDOGFGAHEHN_AHDOBJAMGAL_OFFSET UNITYSDK_OFFSET(0x131E9290)
#define MDOGFGAHEHN_AILBNFCPAFK_OFFSET UNITYSDK_OFFSET(0x131EC800)
#define MDOGFGAHEHN_AJIBACNIDJC_OFFSET UNITYSDK_OFFSET(0x131EA240)
#define MDOGFGAHEHN_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x131EACD0)
#define MDOGFGAHEHN_BMBNEAEOJNB_OFFSET UNITYSDK_OFFSET(0x131EB7D0)
#define MDOGFGAHEHN_BNGMFDNOCCG_OFFSET UNITYSDK_OFFSET(0x131EC250)
#define MDOGFGAHEHN_BNPAACHHGBH_OFFSET UNITYSDK_OFFSET(0x131EA990)
#define MDOGFGAHEHN_CABHIGPIHCA_OFFSET UNITYSDK_OFFSET(0x131EB570)
#define MDOGFGAHEHN_CEOPBMPOPDA_OFFSET UNITYSDK_OFFSET(0x131EBD90)
#define MDOGFGAHEHN_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x131E89C0)
#define MDOGFGAHEHN_CKPPDJIKCDJ_OFFSET UNITYSDK_OFFSET(0x131EA870)
#define MDOGFGAHEHN_DDJCGOIHCLJ_OFFSET UNITYSDK_OFFSET(0x131EA1B0)
#define MDOGFGAHEHN_DGIGHAGPCBB_OFFSET UNITYSDK_OFFSET(0x131EA390)
#define MDOGFGAHEHN_DMJCNCLGHMM_OFFSET UNITYSDK_OFFSET(0x131EAB00)
#define MDOGFGAHEHN_EAIHFHMPJMC_OFFSET UNITYSDK_OFFSET(0x131EAEE0)
#define MDOGFGAHEHN_EDCPFJOPLCK_OFFSET UNITYSDK_OFFSET(0x131EC740)
#define MDOGFGAHEHN_EHKBOPLCEIK_OFFSET UNITYSDK_OFFSET(0x131EB310)
#define MDOGFGAHEHN_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x131E8FC0)
#define MDOGFGAHEHN_EOOCPLKEAMA_OFFSET UNITYSDK_OFFSET(0x131EC070)
#define MDOGFGAHEHN_FCOBLBLJMOH_OFFSET UNITYSDK_OFFSET(0x131EA320)
#define MDOGFGAHEHN_FPGEGDMJOCL_OFFSET UNITYSDK_OFFSET(0x131E8B10)
#define MDOGFGAHEHN_GBGPBJGHIKO_OFFSET UNITYSDK_OFFSET(0x131EB8A0)
#define MDOGFGAHEHN_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x131EAB60)
#define MDOGFGAHEHN_GFHNEDIJEJL_OFFSET UNITYSDK_OFFSET(0x131EA9F0)
#define MDOGFGAHEHN_GIMEKJLPOLK_OFFSET UNITYSDK_OFFSET(0x131EA2B0)
#define MDOGFGAHEHN_GMIBNIFIJFC_OFFSET UNITYSDK_OFFSET(0x131EA040)
#define MDOGFGAHEHN_HBNAJAMNICD_OFFSET UNITYSDK_OFFSET(0x131EC670)
#define MDOGFGAHEHN_HBOAMMNEOLB_OFFSET UNITYSDK_OFFSET(0x131EBC60)
#define MDOGFGAHEHN_HCDPCGCPJEP_OFFSET UNITYSDK_OFFSET(0x131E8F60)
#define MDOGFGAHEHN_HDIEAPNOCBO_OFFSET UNITYSDK_OFFSET(0x131E91E0)
#define MDOGFGAHEHN_HLHOIPDBMFK_OFFSET UNITYSDK_OFFSET(0x131EB5D0)
#define MDOGFGAHEHN_HPILBINIGOG_OFFSET UNITYSDK_OFFSET(0x131EB830)
#define MDOGFGAHEHN_IEEKJPJFCHF_OFFSET UNITYSDK_OFFSET(0x131EB370)
#define MDOGFGAHEHN_IFGALMPOEHC_OFFSET UNITYSDK_OFFSET(0x131EAF40)
#define MDOGFGAHEHN_IHOPNAHGCOH_OFFSET UNITYSDK_OFFSET(0x131EA670)
#define MDOGFGAHEHN_INMEPJMHPPC_OFFSET UNITYSDK_OFFSET(0x131E8980)
#define MDOGFGAHEHN_IOJCOHONIEE_OFFSET UNITYSDK_OFFSET(0x131EAC70)
#define MDOGFGAHEHN_JAHIGGGGIHM_OFFSET UNITYSDK_OFFSET(0x131EBE00)
#define MDOGFGAHEHN_JBCELBHEEJB_OFFSET UNITYSDK_OFFSET(0x131EBEC0)
#define MDOGFGAHEHN_JDNLOGILMAI_OFFSET UNITYSDK_OFFSET(0x131EC7A0)
#define MDOGFGAHEHN_KEHBHFDHOCK_OFFSET UNITYSDK_OFFSET(0x131EA7A0)
#define MDOGFGAHEHN_LBBAJKLEMNN_OFFSET UNITYSDK_OFFSET(0x131EBE60)
#define MDOGFGAHEHN_LJKCPCOMDBP_OFFSET UNITYSDK_OFFSET(0x131EC430)
#define MDOGFGAHEHN_LKMNGIMKFCH_OFFSET UNITYSDK_OFFSET(0x131EADD0)
#define MDOGFGAHEHN_LLOPGFGPELE_OFFSET UNITYSDK_OFFSET(0x131E8A40)
#define MDOGFGAHEHN_MINMANHLHFO_OFFSET UNITYSDK_OFFSET(0x131E8F10)
#define MDOGFGAHEHN_MKEJGDLLDID_OFFSET UNITYSDK_OFFSET(0x131E8CF0)
#define MDOGFGAHEHN_MPBPCEOOHNB_OFFSET UNITYSDK_OFFSET(0x131E9FD0)
#define MDOGFGAHEHN_NEJBIAHHHMJ_OFFSET UNITYSDK_OFFSET(0x131EA8D0)
#define MDOGFGAHEHN_OEGCKHIBLGG_OFFSET UNITYSDK_OFFSET(0x131EA930)
#define MDOGFGAHEHN_OHBHBKONKMM_OFFSET UNITYSDK_OFFSET(0x131E8EC0)
#define MDOGFGAHEHN_OLMGAFMJGIH_OFFSET UNITYSDK_OFFSET(0x131EB2B0)
#define MDOGFGAHEHN_ONDRAG_OFFSET UNITYSDK_OFFSET(0x131EA400)
#define MDOGFGAHEHN_PADGMEGDAMC_OFFSET UNITYSDK_OFFSET(0x131EA810)
#define MDOGFGAHEHN_PEEIDLJMOJK_OFFSET UNITYSDK_OFFSET(0x131EC490)
#define MDOGFGAHEHN_PKADGBPJKCI_OFFSET UNITYSDK_OFFSET(0x131EA610)
#define MDOGFGAHEHN_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x131E9320)
#define MDOGFGAHEHN__CTOR_OFFSET UNITYSDK_OFFSET(0x131E8940)

inline static constexpr unsigned int MDOGFGAHEHN_TypeDefinitionIndex = 66787;

class MDOGFGAHEHN : public ::NDBLDMNDCCE
{
public:
	::HGMBAKKCINN* MFAPIONOBJA; // 0x20
	::MoleMole::Config::UIConfigPhotoCamera* GPIMIINJBBC; // 0x28
	::MCFMELFHJAE* FMOODAHCAPM; // 0x30
	::MoleMole::Cameras::PhotoCameraConfig* DPHFAMAACBN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void MKEJGDLLDID(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_MKEJGDLLDID_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void HDIEAPNOCBO(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HDIEAPNOCBO_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AHDOBJAMGAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_AHDOBJAMGAL_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 MNJCGLMKDBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_ONDRAG_OFFSET))(this, ALOJNMGCDDN, MNJCGLMKDBI);
	}

	::System::Void IHOPNAHGCOH(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::Single GENOCICFIBH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_IHOPNAHGCOH_OFFSET))(this, ALOJNMGCDDN, GENOCICFIBH);
	}

	::System::Boolean KEHBHFDHOCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_KEHBHFDHOCK_OFFSET))(this);
	}

	::System::Single PADGMEGDAMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_PADGMEGDAMC_OFFSET))(this);
	}

	::System::Single NEJBIAHHHMJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_NEJBIAHHHMJ_OFFSET))(this);
	}

	::System::Single OEGCKHIBLGG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_OEGCKHIBLGG_OFFSET))(this);
	}

	::System::Single BNPAACHHGBH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_BNPAACHHGBH_OFFSET))(this);
	}

	::System::Void GFHNEDIJEJL(::System::Single ECGFBNLHFFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_GFHNEDIJEJL_OFFSET))(this, ECGFBNLHFFJ);
	}

	::System::Void DMJCNCLGHMM(::System::Single GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_DMJCNCLGHMM_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Single IOJCOHONIEE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_IOJCOHONIEE_OFFSET))(this);
	}

	::System::Void GMIBNIFIJFC(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_GMIBNIFIJFC_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void LKMNGIMKFCH(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_LKMNGIMKFCH_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void FPGEGDMJOCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_FPGEGDMJOCL_OFFSET))(this);
	}

	::System::Single EAIHFHMPJMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EAIHFHMPJMC_OFFSET))(this);
	}

	::System::Single CKPPDJIKCDJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_CKPPDJIKCDJ_OFFSET))(this);
	}

	::NJIIGJONCOI IFGALMPOEHC(::System::Single KLNGFBPGJKF)
	{
		return ((::NJIIGJONCOI(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_IFGALMPOEHC_OFFSET))(this, KLNGFBPGJKF);
	}

	::System::Void DGIGHAGPCBB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_DGIGHAGPCBB_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single OLMGAFMJGIH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_OLMGAFMJGIH_OFFSET))(this);
	}

	static ::FGEDCDICICA EHKBOPLCEIK()
	{
		return ((::FGEDCDICICA(*)())((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EHKBOPLCEIK_OFFSET))();
	}

	::System::Single PKADGBPJKCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_PKADGBPJKCI_OFFSET))(this);
	}

	::System::Void IEEKJPJFCHF(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_IEEKJPJFCHF_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void DDJCGOIHCLJ(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_DDJCGOIHCLJ_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single BMBNEAEOJNB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_BMBNEAEOJNB_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> HPILBINIGOG()
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HPILBINIGOG_OFFSET))(this);
	}

	::System::Void HCDPCGCPJEP(::MCFMELFHJAE* GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::MCFMELFHJAE*))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HCDPCGCPJEP_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Void GIMEKJLPOLK(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_GIMEKJLPOLK_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single FCOBLBLJMOH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_FCOBLBLJMOH_OFFSET))(this);
	}

	::EHOPPKFIEFA GBGPBJGHIKO(::System::Single& KLNGFBPGJKF)
	{
		return ((::EHOPPKFIEFA(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_GBGPBJGHIKO_OFFSET))(this, KLNGFBPGJKF);
	}

	::System::Void HLHOIPDBMFK(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HLHOIPDBMFK_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void ACFNIPHDHBB(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_ACFNIPHDHBB_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void HBOAMMNEOLB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HBOAMMNEOLB_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single JAHIGGGGIHM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_JAHIGGGGIHM_OFFSET))(this);
	}

	::System::Single LBBAJKLEMNN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_LBBAJKLEMNN_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EKMDANIKGHI_OFFSET))(this);
	}

	::System::Void GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Void BFGALJLGDPM(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_BFGALJLGDPM_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
	}

	::System::Single AJIBACNIDJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_AJIBACNIDJC_OFFSET))(this);
	}

	::System::Void OHBHBKONKMM(::MoleMole::Config::UIConfigPhotoCamera* EJHCLHINKDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::UIConfigPhotoCamera*))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_OHBHBKONKMM_OFFSET))(this, EJHCLHINKDL);
	}

	::System::Void BNGMFDNOCCG(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_BNGMFDNOCCG_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Single LJKCPCOMDBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_LJKCPCOMDBP_OFFSET))(this);
	}

	::System::Void JBCELBHEEJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_JBCELBHEEJB_OFFSET))(this);
	}

	::System::Void PEEIDLJMOJK(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_PEEIDLJMOJK_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void CEOPBMPOPDA(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_CEOPBMPOPDA_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void LLOPGFGPELE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_LLOPGFGPELE_OFFSET))(this);
	}

	::System::Void MINMANHLHFO(::MoleMole::Cameras::PhotoCameraConfig* KGKPEAFMJNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::PhotoCameraConfig*))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_MINMANHLHFO_OFFSET))(this, KGKPEAFMJNE);
	}

	::System::Void EOOCPLKEAMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EOOCPLKEAMA_OFFSET))(this);
	}

	::System::Void MPBPCEOOHNB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_MPBPCEOOHNB_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single CABHIGPIHCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_CABHIGPIHCA_OFFSET))(this);
	}

	::System::Single EDCPFJOPLCK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EDCPFJOPLCK_OFFSET))(this);
	}

	::System::Single JDNLOGILMAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_JDNLOGILMAI_OFFSET))(this);
	}

	::System::Boolean AILBNFCPAFK(::PipelineCamera::WorldBasicCameraData DAMOKBHFKKN, ::PipelineCamera::WorldBasicCameraData EMJNGIPLMNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::WorldBasicCameraData))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_AILBNFCPAFK_OFFSET))(this, DAMOKBHFKKN, EMJNGIPLMNK);
	}

	::System::Void INMEPJMHPPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_INMEPJMHPPC_OFFSET))(this);
	}

	::System::Void HBNAJAMNICD(::System::Single AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_HBNAJAMNICD_OFFSET))(this, AJGEIPNHMJD);
	}
};
