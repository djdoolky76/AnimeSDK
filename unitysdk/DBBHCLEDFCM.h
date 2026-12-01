#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOINMDHBAB.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/MCIIBACHKCF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/NOIFPFJDBIJ.h"

class INHLPIDFAMA;
namespace MoleMole::Config { class ConfigCameraLockTarget; }
namespace MoleMole::Config { class ConfigCameraLockTargetWithOffsetLook; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define DBBHCLEDFCM_ABCLBEEKMBF_OFFSET UNITYSDK_OFFSET(0x191E8020)
#define DBBHCLEDFCM_ABEMPNHABGH_OFFSET UNITYSDK_OFFSET(0x191EB740)
#define DBBHCLEDFCM_AIECGEBFNKN_OFFSET UNITYSDK_OFFSET(0x191E8B60)
#define DBBHCLEDFCM_AJAFFAGOAPO_OFFSET UNITYSDK_OFFSET(0x191E9D10)
#define DBBHCLEDFCM_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x191EB4E0)
#define DBBHCLEDFCM_BODFFJCGDOA_OFFSET UNITYSDK_OFFSET(0x191E63D0)
#define DBBHCLEDFCM_CCIMONOABBI_OFFSET UNITYSDK_OFFSET(0x191E96F0)
#define DBBHCLEDFCM_CJBECELEKAB_OFFSET UNITYSDK_OFFSET(0x191EAFC0)
#define DBBHCLEDFCM_CJDICAKDKAN_OFFSET UNITYSDK_OFFSET(0x191E8080)
#define DBBHCLEDFCM_DAHDILBKPKO_OFFSET UNITYSDK_OFFSET(0x191EA3A0)
#define DBBHCLEDFCM_DIHOEMILAEP_OFFSET UNITYSDK_OFFSET(0x191EB700)
#define DBBHCLEDFCM_DKAAKNGBBJI_OFFSET UNITYSDK_OFFSET(0x191E81D0)
#define DBBHCLEDFCM_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x191EA500)
#define DBBHCLEDFCM_EBFGBNOHIBP_OFFSET UNITYSDK_OFFSET(0x191E68D0)
#define DBBHCLEDFCM_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x191E6590)
#define DBBHCLEDFCM_FIDGCJELIEO_OFFSET UNITYSDK_OFFSET(0x191EAD60)
#define DBBHCLEDFCM_FOPNOEHIIAJ_OFFSET UNITYSDK_OFFSET(0x191E67C0)
#define DBBHCLEDFCM_GAOJFDALCJJ_OFFSET UNITYSDK_OFFSET(0x191E6100)
#define DBBHCLEDFCM_GBOPLMBJEFD_OFFSET UNITYSDK_OFFSET(0x191EB4F0)
#define DBBHCLEDFCM_GHPPPKDIHJO_OFFSET UNITYSDK_OFFSET(0x191EA5B0)
#define DBBHCLEDFCM_GOOPJHOCPMF_OFFSET UNITYSDK_OFFSET(0x191E9CB0)
#define DBBHCLEDFCM_HHCMIKKCLID_OFFSET UNITYSDK_OFFSET(0x191E9600)
#define DBBHCLEDFCM_HHINBHNBHJC_OFFSET UNITYSDK_OFFSET(0x191EA7F0)
#define DBBHCLEDFCM_HJPNGKENGAF_OFFSET UNITYSDK_OFFSET(0x191E91F0)
#define DBBHCLEDFCM_HPNCJOMIEGP_OFFSET UNITYSDK_OFFSET(0x191EB660)
#define DBBHCLEDFCM_IGEJDPIANDD_OFFSET UNITYSDK_OFFSET(0x191E86B0)
#define DBBHCLEDFCM_JDGPIEJPFJI_OFFSET UNITYSDK_OFFSET(0x191E6730)
#define DBBHCLEDFCM_JNKDPCHNPPF_OFFSET UNITYSDK_OFFSET(0x191E99B0)
#define DBBHCLEDFCM_KCBOCFFLCGB_OFFSET UNITYSDK_OFFSET(0x191E9DE0)
#define DBBHCLEDFCM_KCMCAGBKCIL_OFFSET UNITYSDK_OFFSET(0x191E6290)
#define DBBHCLEDFCM_KDGGNMDPELG_OFFSET UNITYSDK_OFFSET(0x191EA850)
#define DBBHCLEDFCM_KFFFDDNHMFM_OFFSET UNITYSDK_OFFSET(0x191EA790)
#define DBBHCLEDFCM_KKHJLCCLDLO_OFFSET UNITYSDK_OFFSET(0x191EB770)
#define DBBHCLEDFCM_KNDJOLLJKOB_OFFSET UNITYSDK_OFFSET(0x191E9700)
#define DBBHCLEDFCM_KPENCPHNIKM_OFFSET UNITYSDK_OFFSET(0x191E8580)
#define DBBHCLEDFCM_LCBOIFFIJMP_OFFSET UNITYSDK_OFFSET(0x191E6310)
#define DBBHCLEDFCM_LFJFKDNDILB_OFFSET UNITYSDK_OFFSET(0x191E6230)
#define DBBHCLEDFCM_LGFBIBFNDNC_OFFSET UNITYSDK_OFFSET(0x191E9630)
#define DBBHCLEDFCM_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x191E5B60)
#define DBBHCLEDFCM_LJOLAIOGOBI_OFFSET UNITYSDK_OFFSET(0x191EACF0)
#define DBBHCLEDFCM_LKKNJPFEBAH_OFFSET UNITYSDK_OFFSET(0x191E9290)
#define DBBHCLEDFCM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x191E6FE0)
#define DBBHCLEDFCM_MCBAMOFMAJN_OFFSET UNITYSDK_OFFSET(0x191E7DE0)
#define DBBHCLEDFCM_MDNBPDKCJCP_OFFSET UNITYSDK_OFFSET(0x191E8350)
#define DBBHCLEDFCM_MHGFJPJEFKB_OFFSET UNITYSDK_OFFSET(0x191E9CA0)
#define DBBHCLEDFCM_MNHNKDLLIMK_OFFSET UNITYSDK_OFFSET(0x191E9670)
#define DBBHCLEDFCM_NHDPPAJKDBM_OFFSET UNITYSDK_OFFSET(0x191E9E60)
#define DBBHCLEDFCM_NKEONJGIAOE_OFFSET UNITYSDK_OFFSET(0x191E6E50)
#define DBBHCLEDFCM_NMAMHAKCMPN_OFFSET UNITYSDK_OFFSET(0x191EB6B0)
#define DBBHCLEDFCM_OBPEFEMNKOI_OFFSET UNITYSDK_OFFSET(0x191E6CC0)
#define DBBHCLEDFCM_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x191E5B70)
#define DBBHCLEDFCM_OFGEJIDNAMJ_OFFSET UNITYSDK_OFFSET(0x191EA440)
#define DBBHCLEDFCM_OOHFJPGBHCC_1_OFFSET UNITYSDK_OFFSET(0x191E9B30)
#define DBBHCLEDFCM_OOHFJPGBHCC_OFFSET UNITYSDK_OFFSET(0x191E98E0)
#define DBBHCLEDFCM_OPGAJBBKCNB_OFFSET UNITYSDK_OFFSET(0x191EA910)
#define DBBHCLEDFCM_PPCKKOCBBAP_OFFSET UNITYSDK_OFFSET(0x191EB670)
#define DBBHCLEDFCM_PPEANPGKEIA_OFFSET UNITYSDK_OFFSET(0x191E8220)
#define DBBHCLEDFCM__CTOR_OFFSET UNITYSDK_OFFSET(0x191E90D0)

inline static constexpr unsigned int DBBHCLEDFCM_TypeDefinitionIndex = 58599;

class DBBHCLEDFCM : public ::BHOINMDHBAB
{
public:
	// static const ::System::Single DPEAFIONCFO; // 0x0
	// static const ::System::Single OFDFAGDNGGI; // 0x0
	// static const ::System::Single OMCJALFNJBM; // 0x0
	// static const ::System::Single PABCANBJELP; // 0x0
	::System::String* EEDPKMHJAHO; // 0x128
	::System::String* JGHABABKFOE; // 0x130
	::MoleMole::Config::ConfigCameraLockTargetWithOffsetLook* GKPAIPHEKIB; // 0x138
	::INHLPIDFAMA* AOJGPLMKJLB; // 0x140
	::UnityEngine::AnimationCurve* ELOKGGNMPLL; // 0x148
	::MoleMole::Config::ConfigCameraLockTarget* IBHOBMCAFGE; // 0x150
	::INHLPIDFAMA* FEFKOEIKMKE; // 0x158
	::UnityEngine::AnimationCurve* PMGDBDLGDPB; // 0x160
	::System::String* FIGOIBDKPFJ; // 0x168
	::System::Single PBCPCMBLJHK; // 0x170
	::System::Single CNAACHKANJH; // 0x174
	::System::Nullable_1<::System::Single> PENFJEEICFL; // 0x178
	::System::Single ABDAOPEGECI; // 0x180
	::System::Single JCCKDIFGJEP; // 0x184
	::System::Nullable_1<::System::Single> GBDEGIHLBDH; // 0x188
	::System::Single IPOIOBBMNNE; // 0x190
	::System::Single GPOBADGCALG; // 0x194
	::System::Single MHHINKABBMM; // 0x198
	::UnityEngine::Vector3 LJELNJAMJEO; // 0x19C
	::System::Boolean BBKKHFDJLMI; // 0x1A8
	::System::Boolean _JOPPGEPLCCH_k__BackingField; // 0x1A9
	::System::Boolean GNBLNKDDDFI; // 0x1AA
	::System::Byte _padding0[0x1];
	::System::Single AKLGDADEJNE; // 0x1AC
	::System::Single GIPGBCCILII; // 0x1B0
	::UnityEngine::Vector3 BOKNFAGJJNP; // 0x1B4
	::System::Nullable_1<::System::Single> BELIJKADBFE; // 0x1C0
	::System::Single NHPGKLJBMLA; // 0x1C8
	::System::Single IBPPHMIHHAF; // 0x1CC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OECMKIHHLPJ_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void FOPNOEHIIAJ(::Cinemachine::CameraState BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_FOPNOEHIIAJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void EBFGBNOHIBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_EBFGBNOHIBP_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Void JDGPIEJPFJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_JDGPIEJPFJI_OFFSET))(this);
	}

	::System::Void NKEONJGIAOE(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_NKEONJGIAOE_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML);
	}

	::System::Void ABCLBEEKMBF(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_ABCLBEEKMBF_OFFSET))(this, PLLKPHJAIAN);
	}

	::UnityEngine::Vector3 LKKNJPFEBAH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LKKNJPFEBAH_OFFSET))(this);
	}

	::System::Single KCMCAGBKCIL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KCMCAGBKCIL_OFFSET))(this);
	}

	::System::Boolean HHCMIKKCLID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_HHCMIKKCLID_OFFSET))(this);
	}

	::System::Void LGFBIBFNDNC(::UnityEngine::Vector3& FAMHCMKDHNF, ::System::Single NLJNOLMMLCN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LGFBIBFNDNC_OFFSET))(this, FAMHCMKDHNF, NLJNOLMMLCN);
	}

	::System::Void MNHNKDLLIMK(::System::String* FELPLOOEKEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_MNHNKDLLIMK_OFFSET))(this, FELPLOOEKEP);
	}

	::System::Void CJDICAKDKAN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_CJDICAKDKAN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean CCIMONOABBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_CCIMONOABBI_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> KNDJOLLJKOB()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KNDJOLLJKOB_OFFSET))(this);
	}

	::System::Single OOHFJPGBHCC(::System::Single EGFGPMELBOC, ::System::Single NOHGLHFAALP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OOHFJPGBHCC_OFFSET))(this, EGFGPMELBOC, NOHGLHFAALP);
	}

	::System::Void MHGFJPJEFKB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_MHGFJPJEFKB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single GOOPJHOCPMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_GOOPJHOCPMF_OFFSET))(this);
	}

	::System::String* AJAFFAGOAPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_AJAFFAGOAPO_OFFSET))(this);
	}

	::System::Single KPENCPHNIKM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KPENCPHNIKM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single AIECGEBFNKN(::System::Single MKGFMOECJJN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_AIECGEBFNKN_OFFSET))(this, MKGFMOECJJN, JIFKLPMPILA);
	}

	::System::Void IGEJDPIANDD(::System::Single MKGFMOECJJN, ::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_IGEJDPIANDD_OFFSET))(this, MKGFMOECJJN, JIFKLPMPILA, JJPBNKFHNML);
	}

	::System::Void DAHDILBKPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_DAHDILBKPKO_OFFSET))(this);
	}

	::System::Void OFGEJIDNAMJ(::System::Single FPEHEIEFPCP, ::System::String* PLPEFOHLFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OFGEJIDNAMJ_OFFSET))(this, FPEHEIEFPCP, PLPEFOHLFIM);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Single JNKDPCHNPPF(::System::Single BBDMNCGNJMI)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_JNKDPCHNPPF_OFFSET))(this, BBDMNCGNJMI);
	}

	::Foundation::Unreal::Interval_1<::System::Single> GHPPPKDIHJO()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_GHPPPKDIHJO_OFFSET))(this);
	}

	::MCIIBACHKCF KFFFDDNHMFM()
	{
		return ((::MCIIBACHKCF(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KFFFDDNHMFM_OFFSET))(this);
	}

	::System::Single HHINBHNBHJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_HHINBHNBHJC_OFFSET))(this);
	}

	::System::Void KDGGNMDPELG(::Cinemachine::CameraState JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KDGGNMDPELG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean OPGAJBBKCNB(::System::Single FKAHAHCKLKE, ::System::Single& JPCGIGOGPBF, ::System::Boolean GDKECOJIMMI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single&, ::System::Boolean))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OPGAJBBKCNB_OFFSET))(this, FKAHAHCKLKE, JPCGIGOGPBF, GDKECOJIMMI);
	}

	::System::Void LJOLAIOGOBI(::System::Single BFINKJCCJAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LJOLAIOGOBI_OFFSET))(this, BFINKJCCJAN);
	}

	::System::Void FIDGCJELIEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_FIDGCJELIEO_OFFSET))(this);
	}

	::System::Single CJBECELEKAB(::System::Single GHOHOHODBDO)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_CJBECELEKAB_OFFSET))(this, GHOHOHODBDO);
	}

	::System::Void AODNEECABKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_AODNEECABKJ_OFFSET))(this);
	}

	::System::Void DKAAKNGBBJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_DKAAKNGBBJI_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> GBOPLMBJEFD()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_GBOPLMBJEFD_OFFSET))(this);
	}

	::System::Single MDNBPDKCJCP(::System::Single MKGFMOECJJN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_MDNBPDKCJCP_OFFSET))(this, MKGFMOECJJN, JIFKLPMPILA);
	}

	::System::Void LFJFKDNDILB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LFJFKDNDILB_OFFSET))(this);
	}

	::System::Void HPNCJOMIEGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_HPNCJOMIEGP_OFFSET))(this);
	}

	::System::Void GAOJFDALCJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_GAOJFDALCJJ_OFFSET))(this);
	}

	::System::Single PPCKKOCBBAP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_PPCKKOCBBAP_OFFSET))(this);
	}

	::System::Boolean NHDPPAJKDBM(::UnityEngine::Vector3& GNDGGGPMEKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_NHDPPAJKDBM_OFFSET))(this, GNDGGGPMEKN);
	}

	::UnityEngine::Vector3 NMAMHAKCMPN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_NMAMHAKCMPN_OFFSET))(this);
	}

	::System::Single DIHOEMILAEP(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_DIHOEMILAEP_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Single KCBOCFFLCGB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KCBOCFFLCGB_OFFSET))(this);
	}

	::System::Single PPEANPGKEIA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_PPEANPGKEIA_OFFSET))(this, JIFKLPMPILA);
	}

	::UnityEngine::AnimationCurve* LCBOIFFIJMP()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_LCBOIFFIJMP_OFFSET))(this);
	}

	::System::Single ABEMPNHABGH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_ABEMPNHABGH_OFFSET))(this);
	}

	::System::Void MCBAMOFMAJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_MCBAMOFMAJN_OFFSET))(this);
	}

	::System::Single HJPNGKENGAF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_HJPNGKENGAF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single KKHJLCCLDLO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_KKHJLCCLDLO_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* OBPEFEMNKOI()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OBPEFEMNKOI_OFFSET))(this);
	}

	::System::Single OOHFJPGBHCC_1(::System::Single EGFGPMELBOC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_OOHFJPGBHCC_1_OFFSET))(this, EGFGPMELBOC);
	}

	::System::Single BODFFJCGDOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHCLEDFCM_BODFFJCGDOA_OFFSET))(this);
	}
};
