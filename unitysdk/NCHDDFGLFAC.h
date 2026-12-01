#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/MPOBLPADOKC.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/NOIFPFJDBIJ.h"

class CJDAJOACOFH;
class DBBHCLEDFCM;
class GIMMEGJGGCG;
class GLLBAIDCOLD;
class PKCNDIJPDHO;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCHDDFGLFAC_AAIHIPOICEI_OFFSET UNITYSDK_OFFSET(0x16FE31B0)
#define NCHDDFGLFAC_AOPDOEJNHGA_OFFSET UNITYSDK_OFFSET(0x16FE2FE0)
#define NCHDDFGLFAC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x16FE0FC0)
#define NCHDDFGLFAC_CPEGDCJGKMP_OFFSET UNITYSDK_OFFSET(0x16FE3090)
#define NCHDDFGLFAC_DAKJHMLFCBH_OFFSET UNITYSDK_OFFSET(0x16FE24D0)
#define NCHDDFGLFAC_DFGAFFCGILM_OFFSET UNITYSDK_OFFSET(0x16FE2A40)
#define NCHDDFGLFAC_DFOLGADLMKI_OFFSET UNITYSDK_OFFSET(0x16FE1750)
#define NCHDDFGLFAC_DIBECMFLEEC_OFFSET UNITYSDK_OFFSET(0x16FE35D0)
#define NCHDDFGLFAC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x16FE2B50)
#define NCHDDFGLFAC_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x16FE2BF0)
#define NCHDDFGLFAC_ENLMKKJGEFE_OFFSET UNITYSDK_OFFSET(0x16FE36B0)
#define NCHDDFGLFAC_FABEOCFLJKC_OFFSET UNITYSDK_OFFSET(0x16FE3980)
#define NCHDDFGLFAC_FMMFNEFGCPL_OFFSET UNITYSDK_OFFSET(0x16FE2780)
#define NCHDDFGLFAC_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x16FE12D0)
#define NCHDDFGLFAC_GHIGHBOKALE_OFFSET UNITYSDK_OFFSET(0x16FE2E40)
#define NCHDDFGLFAC_GOFIJMOCBEN_OFFSET UNITYSDK_OFFSET(0x16FE33A0)
#define NCHDDFGLFAC_HJOCAHOKKFL_OFFSET UNITYSDK_OFFSET(0x16FE3460)
#define NCHDDFGLFAC_IEIDMAFGMKB_OFFSET UNITYSDK_OFFSET(0x16FE20C0)
#define NCHDDFGLFAC_IFFMNOGEFEA_OFFSET UNITYSDK_OFFSET(0x16FE2900)
#define NCHDDFGLFAC_IOMAPFCGKHJ_OFFSET UNITYSDK_OFFSET(0x16FE0F00)
#define NCHDDFGLFAC_IOMPJKMBDKM_OFFSET UNITYSDK_OFFSET(0x16FE10E0)
#define NCHDDFGLFAC_JIBLHKGFOBM_OFFSET UNITYSDK_OFFSET(0x16FE3540)
#define NCHDDFGLFAC_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x16FE1570)
#define NCHDDFGLFAC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16FE0C80)
#define NCHDDFGLFAC_KBMHCIHCKDM_OFFSET UNITYSDK_OFFSET(0x16FE0DC0)
#define NCHDDFGLFAC_KDGGNMDPELG_OFFSET UNITYSDK_OFFSET(0x16FE2F20)
#define NCHDDFGLFAC_KEOFNNIJEBH_OFFSET UNITYSDK_OFFSET(0x16FE2AC0)
#define NCHDDFGLFAC_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x16FE11F0)
#define NCHDDFGLFAC_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x16FE29B0)
#define NCHDDFGLFAC_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x16FE0C70)
#define NCHDDFGLFAC_LJOLAIOGOBI_OFFSET UNITYSDK_OFFSET(0x16FE3A10)
#define NCHDDFGLFAC_LKGGNIHJPBI_OFFSET UNITYSDK_OFFSET(0x16FE2E90)
#define NCHDDFGLFAC_LKINDLJGOMH_OFFSET UNITYSDK_OFFSET(0x16FE1490)
#define NCHDDFGLFAC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x16FE1DA0)
#define NCHDDFGLFAC_LOICFLPGOLM_OFFSET UNITYSDK_OFFSET(0x16FE34C0)
#define NCHDDFGLFAC_LOKIJLMIBNP_OFFSET UNITYSDK_OFFSET(0x16FE2140)
#define NCHDDFGLFAC_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x16FE3310)
#define NCHDDFGLFAC_MDNPPFHDMIF_OFFSET UNITYSDK_OFFSET(0x16FE2CA0)
#define NCHDDFGLFAC_MONLLMCDGMP_OFFSET UNITYSDK_OFFSET(0x16FE1EC0)
#define NCHDDFGLFAC_NIIHCCJDBHH_OFFSET UNITYSDK_OFFSET(0x16FE20D0)
#define NCHDDFGLFAC_NPOPBHFHKGK_OFFSET UNITYSDK_OFFSET(0x16FE2440)
#define NCHDDFGLFAC_ODDGKKLELDN_OFFSET UNITYSDK_OFFSET(0x16FE3AA0)
#define NCHDDFGLFAC_OFGEJIDNAMJ_OFFSET UNITYSDK_OFFSET(0x16FE2DC0)
#define NCHDDFGLFAC_PBAMPMHIFKD_OFFSET UNITYSDK_OFFSET(0x16FE1FD0)
#define NCHDDFGLFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16FE20B0)

inline static constexpr unsigned int NCHDDFGLFAC_TypeDefinitionIndex = 45038;

class NCHDDFGLFAC : public ::LIAPDHBHPBH
{
public:
	::GLLBAIDCOLD* MGLCEGBGKML; // 0x38
	::DBBHCLEDFCM* JFENLOCNILL; // 0x40
	::PKCNDIJPDHO* PEFBHIJOFFC; // 0x48
	::PKCNDIJPDHO* GFOJJMMOCGP; // 0x50
	::CJDAJOACOFH* PKOOPCOOOLD; // 0x58
	::System::Collections::Generic::List_1<::PKCNDIJPDHO*>* MLPCPFDGGJK; // 0x60
	::PKCNDIJPDHO* JGGCGIFIMIM; // 0x68
	::GIMMEGJGGCG* KEJBJHFINDO; // 0x70
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* BCLHHDCGEAA; // 0x78
	::System::Single OLPPAFIIDEJ; // 0x80
	::System::Boolean CJLNCEMCJBD; // 0x84
	::System::Boolean JOBJIFKONEA; // 0x85

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, PHHDCIKMJBO);
	}

	::System::Void IOMAPFCGKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_IOMAPFCGKHJ_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void IOMPJKMBDKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_IOMPJKMBDKM_OFFSET))(this);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void LKINDLJGOMH(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LKINDLJGOMH_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Void MONLLMCDGMP(::System::Single DJJMJEIALEK, ::System::Single HLMGDIMKOGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_MONLLMCDGMP_OFFSET))(this, DJJMJEIALEK, HLMGDIMKOGC);
	}

	::System::Void PBAMPMHIFKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_PBAMPMHIFKD_OFFSET))(this);
	}

	::System::Void KBMHCIHCKDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KBMHCIHCKDM_OFFSET))(this);
	}

	::GIMMEGJGGCG* IEIDMAFGMKB()
	{
		return ((::GIMMEGJGGCG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_IEIDMAFGMKB_OFFSET))(this);
	}

	::System::Void NIIHCCJDBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_NIIHCCJDBHH_OFFSET))(this);
	}

	::System::Void LOKIJLMIBNP(::GGDFJOBIIIC PCILHCKFPJO, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC, ::System::Single))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LOKIJLMIBNP_OFFSET))(this, PCILHCKFPJO, JIFKLPMPILA);
	}

	::System::Void DAKJHMLFCBH(::GGDFJOBIIIC PCILHCKFPJO, ::System::String* FELPLOOEKEP, ::System::Boolean LKOJGINMOGO, ::System::Boolean PNGLNAJGPJM)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DAKJHMLFCBH_OFFSET))(this, PCILHCKFPJO, FELPLOOEKEP, LKOJGINMOGO, PNGLNAJGPJM);
	}

	::System::Void FMMFNEFGCPL(::System::Action* FBOBPCBMJCP, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_FMMFNEFGCPL_OFFSET))(this, FBOBPCBMJCP, LAMHAKKMBIG);
	}

	::System::Void IFFMNOGEFEA(::System::Single JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_IFFMNOGEFEA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void DFGAFFCGILM(::System::Boolean DKPIPDCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DFGAFFCGILM_OFFSET))(this, DKPIPDCLOND);
	}

	::System::Void KEOFNNIJEBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KEOFNNIJEBH_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::Cinemachine::CinemachineVirtualCameraBase* JHCNJMPAMGC, ::MoleMole::Cameras::CameraDataAccessor* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DFOLGADLMKI(::GGDFJOBIIIC PCILHCKFPJO, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC, ::System::Single))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DFOLGADLMKI_OFFSET))(this, PCILHCKFPJO, JIFKLPMPILA);
	}

	::System::Void OFGEJIDNAMJ(::System::Single FPEHEIEFPCP, ::System::String* PLPEFOHLFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_OFGEJIDNAMJ_OFFSET))(this, FPEHEIEFPCP, PLPEFOHLFIM);
	}

	::System::Void GHIGHBOKALE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_GHIGHBOKALE_OFFSET))(this);
	}

	::System::Void LKGGNIHJPBI(::MPOBLPADOKC JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LKGGNIHJPBI_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KDGGNMDPELG(::Cinemachine::CameraState JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_KDGGNMDPELG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AOPDOEJNHGA(::System::Single JHCNJMPAMGC, ::NOIFPFJDBIJ& HKHKMBJKEBI, ::MoleMole::Cameras::CameraAvatarPrepareData* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_AOPDOEJNHGA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void CPEGDCJGKMP(::System::String* OMOJINMOBPJ, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_CPEGDCJGKMP_OFFSET))(this, OMOJINMOBPJ, LAMHAKKMBIG);
	}

	::System::Void AAIHIPOICEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_AAIHIPOICEI_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void GOFIJMOCBEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_GOFIJMOCBEN_OFFSET))(this);
	}

	::System::Void HJOCAHOKKFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_HJOCAHOKKFL_OFFSET))(this);
	}

	::System::Boolean LOICFLPGOLM(::PKCNDIJPDHO* OGILHPFELFN, ::System::Boolean NBPGHMFMONL)
	{
		return ((::System::Boolean(*)(::PVOID, ::PKCNDIJPDHO*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LOICFLPGOLM_OFFSET))(this, OGILHPFELFN, NBPGHMFMONL);
	}

	::System::Void JIBLHKGFOBM(::MoleMole::CameraModuleAvatarDataConfigExt* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_JIBLHKGFOBM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MDNPPFHDMIF(::GJLAAFFBHLD EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::GJLAAFFBHLD))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_MDNPPFHDMIF_OFFSET))(this, EDLHIBBHHIK);
	}

	static ::System::Boolean ENLMKKJGEFE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NCHDDFGLFAC_ENLMKKJGEFE_OFFSET))();
	}

	::System::Void FABEOCFLJKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_FABEOCFLJKC_OFFSET))(this);
	}

	::System::Void DIBECMFLEEC(::PKCNDIJPDHO* OGILHPFELFN, ::System::Boolean NBPGHMFMONL)
	{
		return ((::System::Void(*)(::PVOID, ::PKCNDIJPDHO*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_DIBECMFLEEC_OFFSET))(this, OGILHPFELFN, NBPGHMFMONL);
	}

	::System::Void LJOLAIOGOBI(::System::Single BFINKJCCJAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_LJOLAIOGOBI_OFFSET))(this, BFINKJCCJAN);
	}

	::System::Void NPOPBHFHKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_NPOPBHFHKGK_OFFSET))(this);
	}

	::System::Void ODDGKKLELDN(::System::Single& CLNKAKKJGIA, ::System::Single& NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NCHDDFGLFAC_ODDGKKLELDN_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
