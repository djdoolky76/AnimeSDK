#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/MPOBLPADOKC.h"
#include "unitysdk/MoleMole/Cameras/CameraDelayMoveDataBlendDefinition.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"
#include "unitysdk/MoleMole/CameraOrbit.h"
#include "unitysdk/NOIFPFJDBIJ.h"
#include "unitysdk/PipelineCamera/InterpCurve_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BJDFDAJOBII;
class HJNJHBNIKNH;
class PMKPGMBIHIG;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole { class CameraDelayDatas; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Cameras { template <typename T> class NapVirtual3DActionCamera_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define LADJKHECIMO_AOPDOEJNHGA_OFFSET UNITYSDK_OFFSET(0x12642700)
#define LADJKHECIMO_CDPICOIGBDL_OFFSET UNITYSDK_OFFSET(0x12643CA0)
#define LADJKHECIMO_DGDABHABCMP_OFFSET UNITYSDK_OFFSET(0x12641700)
#define LADJKHECIMO_DJBOEOOIGJO_OFFSET UNITYSDK_OFFSET(0x12643860)
#define LADJKHECIMO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x126436F0)
#define LADJKHECIMO_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x126434A0)
#define LADJKHECIMO_DPOHOMLFJEE_OFFSET UNITYSDK_OFFSET(0x126427B0)
#define LADJKHECIMO_ELOFIGCOCHK_OFFSET UNITYSDK_OFFSET(0x12644030)
#define LADJKHECIMO_EOICLCMLHND_OFFSET UNITYSDK_OFFSET(0x12644290)
#define LADJKHECIMO_FMEOFEDFHMD_OFFSET UNITYSDK_OFFSET(0x12642540)
#define LADJKHECIMO_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x12641260)
#define LADJKHECIMO_GJEFOGFCKJM_OFFSET UNITYSDK_OFFSET(0x12641520)
#define LADJKHECIMO_HDEIHMFNHJB_OFFSET UNITYSDK_OFFSET(0x12642970)
#define LADJKHECIMO_HJLHDOPBNCF_OFFSET UNITYSDK_OFFSET(0x126432D0)
#define LADJKHECIMO_HKKEAEPOENB_OFFSET UNITYSDK_OFFSET(0x12643790)
#define LADJKHECIMO_IMJAHFLMJAP_OFFSET UNITYSDK_OFFSET(0x12643F30)
#define LADJKHECIMO_JIBLHKGFOBM_OFFSET UNITYSDK_OFFSET(0x12644040)
#define LADJKHECIMO_JJLOAOCADIN_OFFSET UNITYSDK_OFFSET(0x12643DF0)
#define LADJKHECIMO_JKHLIKIEMEL_OFFSET UNITYSDK_OFFSET(0x12643110)
#define LADJKHECIMO_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x12641430)
#define LADJKHECIMO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12640680)
#define LADJKHECIMO_KBMHCIHCKDM_OFFSET UNITYSDK_OFFSET(0x12640850)
#define LADJKHECIMO_KDGGNMDPELG_OFFSET UNITYSDK_OFFSET(0x126445E0)
#define LADJKHECIMO_KGHPGEBEGID_OFFSET UNITYSDK_OFFSET(0x12640AB0)
#define LADJKHECIMO_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x12640670)
#define LADJKHECIMO_LKCHAKKNDGC_OFFSET UNITYSDK_OFFSET(0x12643440)
#define LADJKHECIMO_LKGGNIHJPBI_OFFSET UNITYSDK_OFFSET(0x12643FA0)
#define LADJKHECIMO_LKINDLJGOMH_OFFSET UNITYSDK_OFFSET(0x12640C50)
#define LADJKHECIMO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12641490)
#define LADJKHECIMO_MFCFAKBLKKJ_OFFSET UNITYSDK_OFFSET(0x12640CE0)
#define LADJKHECIMO_MGPKBFFNNGG_OFFSET UNITYSDK_OFFSET(0x12640EC0)
#define LADJKHECIMO_MJBNHPFNPMI_OFFSET UNITYSDK_OFFSET(0x12642E40)
#define LADJKHECIMO_MNIIBPHGCLL_1_OFFSET UNITYSDK_OFFSET(0x12643550)
#define LADJKHECIMO_MNIIBPHGCLL_OFFSET UNITYSDK_OFFSET(0x12642FB0)
#define LADJKHECIMO_NHHOPEKFAHH_OFFSET UNITYSDK_OFFSET(0x12643CF0)
#define LADJKHECIMO_NMAOBAOCMBF_OFFSET UNITYSDK_OFFSET(0x12643180)
#define LADJKHECIMO_OFFLGOEDAHL_OFFSET UNITYSDK_OFFSET(0x12643920)
#define LADJKHECIMO_POKOKPBOPCJ_OFFSET UNITYSDK_OFFSET(0x126440D0)
#define LADJKHECIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x12642170)

inline static constexpr unsigned int LADJKHECIMO_TypeDefinitionIndex = 68388;

class LADJKHECIMO : public ::LIAPDHBHPBH
{
public:
	::MoleMole::Cameras::CameraDelayMoveDataBlendDefinition IFGLCNEPOMN; // 0x38
	::MoleMole::CameraDelayDatas* NCJFABOAKGP; // 0x50
	::BJDFDAJOBII* PHAFGCNHEBI; // 0x58
	::HJNJHBNIKNH* JHKPBCLDAPH; // 0x60
	::MoleMole::CameraDelayDatas* FLJDHOBJEMF; // 0x68
	::HJNJHBNIKNH* GPNHJGNAPKD; // 0x70
	::System::Collections::Generic::List_1<::PMKPGMBIHIG*>* CNOIABCKLNF; // 0x78
	::MoleMole::CameraDelayDatas* JAJFJHDCMOB; // 0x80
	::MoleMole::CameraDelayDatas* KJDCEELKEOJ; // 0x88
	::MoleMole::Cameras::NapVirtual3DActionCamera_1* BCLHHDCGEAA; // 0x90
	::MoleMole::CameraDelayDatas* KFEJILKILDA; // 0x98
	::Cinemachine::CameraState FIKOKGDMNDC; // 0xA0
	::MoleMole::Config::CameraDelayMoveMode FBMJDLLENJJ; // 0x188

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + LADJKHECIMO_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, PHHDCIKMJBO);
	}

	::System::Void KGHPGEBEGID(::MoleMole::CameraModuleAvatarDataConfigExt* PDCGBMALHFN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + LADJKHECIMO_KGHPGEBEGID_OFFSET))(this, PDCGBMALHFN);
	}

	::System::Void LKINDLJGOMH(::MPOBLPADOKC HMPCDIMNECO)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + LADJKHECIMO_LKINDLJGOMH_OFFSET))(this, HMPCDIMNECO);
	}

	::System::Void MFCFAKBLKKJ(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LADJKHECIMO_MFCFAKBLKKJ_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + LADJKHECIMO_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + LADJKHECIMO_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + LADJKHECIMO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Void FMEOFEDFHMD(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_FMEOFEDFHMD_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Void AOPDOEJNHGA(::System::Single JHCNJMPAMGC, ::NOIFPFJDBIJ& HKHKMBJKEBI, ::MoleMole::Cameras::CameraAvatarPrepareData* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + LADJKHECIMO_AOPDOEJNHGA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DPOHOMLFJEE(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_DPOHOMLFJEE_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	::System::Boolean HDEIHMFNHJB(::System::Single JIFKLPMPILA, ::MoleMole::Config::CameraDelayMoveMode& NKEKHKDPNKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::Config::CameraDelayMoveMode&))((::PBYTE)hIl2Cpp + LADJKHECIMO_HDEIHMFNHJB_OFFSET))(this, JIFKLPMPILA, NKEKHKDPNKD);
	}

	::MoleMole::CameraDelayDatas* MJBNHPFNPMI()
	{
		return ((::MoleMole::CameraDelayDatas*(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_MJBNHPFNPMI_OFFSET))(this);
	}

	::HJNJHBNIKNH* MNIIBPHGCLL(::System::Single JIFKLPMPILA)
	{
		return ((::HJNJHBNIKNH*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_MNIIBPHGCLL_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single LKCHAKKNDGC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_LKCHAKKNDGC_OFFSET))(this);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + LADJKHECIMO_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void JKHLIKIEMEL(::MoleMole::CameraDelayDatas* NCJFABOAKGP, ::MoleMole::CameraDelayDatas*& KJDCEELKEOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraDelayDatas*, ::MoleMole::CameraDelayDatas*&))((::PBYTE)hIl2Cpp + LADJKHECIMO_JKHLIKIEMEL_OFFSET))(this, NCJFABOAKGP, KJDCEELKEOJ);
	}

	::HJNJHBNIKNH* MNIIBPHGCLL_1(::MoleMole::Config::CameraDelayMoveMode NKEKHKDPNKD, ::System::Boolean EONMIAMEJOH, ::System::Single JIFKLPMPILA)
	{
		return ((::HJNJHBNIKNH*(*)(::PVOID, ::MoleMole::Config::CameraDelayMoveMode, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_MNIIBPHGCLL_1_OFFSET))(this, NKEKHKDPNKD, EONMIAMEJOH, JIFKLPMPILA);
	}

	::System::Void DMFHPOFELKA(::Cinemachine::CinemachineVirtualCameraBase* JHCNJMPAMGC, ::MoleMole::Cameras::CameraDataAccessor* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + LADJKHECIMO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HKKEAEPOENB(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Quaternion HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + LADJKHECIMO_HKKEAEPOENB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean DJBOEOOIGJO(::MoleMole::Config::CameraDelayMoveMode NKEKHKDPNKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::CameraDelayMoveMode))((::PBYTE)hIl2Cpp + LADJKHECIMO_DJBOEOOIGJO_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void KBMHCIHCKDM(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + LADJKHECIMO_KBMHCIHCKDM_OFFSET))(this, IHLDAGIKMKN, PHHDCIKMJBO);
	}

	::Cinemachine::CameraState OFFLGOEDAHL(::UnityEngine::Vector3 FLBLDMNCAFL)
	{
		return ((::Cinemachine::CameraState(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LADJKHECIMO_OFFLGOEDAHL_OFFSET))(this, FLBLDMNCAFL);
	}

	::System::Void DGDABHABCMP(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + LADJKHECIMO_DGDABHABCMP_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML);
	}

	::System::Void GJEFOGFCKJM(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + LADJKHECIMO_GJEFOGFCKJM_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML);
	}

	::UnityEngine::Vector3 IMJAHFLMJAP(::UnityEngine::Vector3 GNGBMIMAIAO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LADJKHECIMO_IMJAHFLMJAP_OFFSET))(this, GNGBMIMAIAO);
	}

	::System::Void LKGGNIHJPBI(::MPOBLPADOKC JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MPOBLPADOKC))((::PBYTE)hIl2Cpp + LADJKHECIMO_LKGGNIHJPBI_OFFSET))(this, JHCNJMPAMGC);
	}

	::Cinemachine::CameraState CDPICOIGBDL()
	{
		return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_CDPICOIGBDL_OFFSET))(this);
	}

	::HJNJHBNIKNH* HJLHDOPBNCF(::MoleMole::CameraDelayDatas* LABPILNBOBH, ::MoleMole::CameraDelayDatas* GLFJMBJOLNG, ::UnityEngine::AnimationCurve* KBHFMCFPJLE, ::System::Single HNADDAHLIFJ, ::System::Single LGJLAAHECKA, ::HJNJHBNIKNH* MAIGEMJAJCB)
	{
		return ((::HJNJHBNIKNH*(*)(::PVOID, ::MoleMole::CameraDelayDatas*, ::MoleMole::CameraDelayDatas*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::HJNJHBNIKNH*))((::PBYTE)hIl2Cpp + LADJKHECIMO_HJLHDOPBNCF_OFFSET))(this, LABPILNBOBH, GLFJMBJOLNG, KBHFMCFPJLE, HNADDAHLIFJ, LGJLAAHECKA, MAIGEMJAJCB);
	}

	::HJNJHBNIKNH* ELOFIGCOCHK()
	{
		return ((::HJNJHBNIKNH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_ELOFIGCOCHK_OFFSET))(this);
	}

	::System::Void JJLOAOCADIN(::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_JJLOAOCADIN_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void JIBLHKGFOBM(::MoleMole::CameraModuleAvatarDataConfigExt* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CameraModuleAvatarDataConfigExt*))((::PBYTE)hIl2Cpp + LADJKHECIMO_JIBLHKGFOBM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void POKOKPBOPCJ(::Cinemachine::CameraState& BAOFJNDGGCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + LADJKHECIMO_POKOKPBOPCJ_OFFSET))(this, BAOFJNDGGCL, JIFKLPMPILA);
	}

	static ::System::Void EOICLCMLHND(::Il2CppArray<::MoleMole::CameraOrbit>* FBPPBAPOJGE, ::MoleMole::CameraOrbit GJBLDFLPKMD, ::System::Single HMPAGOAKPMO, ::PipelineCamera::InterpCurve_1<::UnityEngine::Vector2>& MOOHMOKOLMC, ::UnityEngine::Vector2& GCODAHHENJH, ::System::Single& KPPPFDGGPLL)
	{
		return ((::System::Void(*)(::Il2CppArray<::MoleMole::CameraOrbit>*, ::MoleMole::CameraOrbit, ::System::Single, ::PipelineCamera::InterpCurve_1<::UnityEngine::Vector2>&, ::UnityEngine::Vector2&, ::System::Single&))((::PBYTE)hIl2Cpp + LADJKHECIMO_EOICLCMLHND_OFFSET))(FBPPBAPOJGE, GJBLDFLPKMD, HMPAGOAKPMO, MOOHMOKOLMC, GCODAHHENJH, KPPPFDGGPLL);
	}

	::System::Single MGPKBFFNNGG(::UnityEngine::Vector3 BDEPHJPBNHJ, ::UnityEngine::Vector3 KDAMIAGGMCL, ::UnityEngine::Vector3 AEGJACPEOBI)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LADJKHECIMO_MGPKBFFNNGG_OFFSET))(this, BDEPHJPBNHJ, KDAMIAGGMCL, AEGJACPEOBI);
	}

	::UnityEngine::AnimationCurve* NMAOBAOCMBF(::MoleMole::Config::CameraDelayMoveMode IIAHLBMNHNA, ::MoleMole::Config::CameraDelayMoveMode KGOHOPMMKMD, ::System::Single& HNADDAHLIFJ, ::System::Single& MBAMJAEIDFN)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::MoleMole::Config::CameraDelayMoveMode, ::MoleMole::Config::CameraDelayMoveMode, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + LADJKHECIMO_NMAOBAOCMBF_OFFSET))(this, IIAHLBMNHNA, KGOHOPMMKMD, HNADDAHLIFJ, MBAMJAEIDFN);
	}

	::System::Void KDGGNMDPELG(::Cinemachine::CameraState JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + LADJKHECIMO_KDGGNMDPELG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NHHOPEKFAHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADJKHECIMO_NHHOPEKFAHH_OFFSET))(this);
	}
};
