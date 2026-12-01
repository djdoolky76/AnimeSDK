#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAINBBCOOIN.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/UnityEngine/Color.h"

class CFNPBPNLLPN;
class LMFCMMCLHCM;
namespace Foundation { template <typename T> class ObjectPool_1; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define FBHGBBPGIDE_AMOEHIGJMEM_OFFSET UNITYSDK_OFFSET(0x15719B90)
#define FBHGBBPGIDE_ANKCOIEBFAM_OFFSET UNITYSDK_OFFSET(0x15719150)
#define FBHGBBPGIDE_BDLCJJFNHBM_OFFSET UNITYSDK_OFFSET(0x15718CD0)
#define FBHGBBPGIDE_BHPIMFEJMKF_OFFSET UNITYSDK_OFFSET(0x1571A690)
#define FBHGBBPGIDE_CLEAN_OFFSET UNITYSDK_OFFSET(0x15717740)
#define FBHGBBPGIDE_DAGMMPMMNOA_OFFSET UNITYSDK_OFFSET(0x15718410)
#define FBHGBBPGIDE_DAJBHNALHOI_OFFSET UNITYSDK_OFFSET(0x15719DC0)
#define FBHGBBPGIDE_DDIBAJCOBEN_OFFSET UNITYSDK_OFFSET(0x157184E0)
#define FBHGBBPGIDE_DECPJGNBKDG_OFFSET UNITYSDK_OFFSET(0x1571A0E0)
#define FBHGBBPGIDE_DHPIHIJEPJL_OFFSET UNITYSDK_OFFSET(0x15719F80)
#define FBHGBBPGIDE_DJOJILKPNMB_OFFSET UNITYSDK_OFFSET(0x157193A0)
#define FBHGBBPGIDE_DPGLHPCABAL_1_OFFSET UNITYSDK_OFFSET(0x15717E70)
#define FBHGBBPGIDE_DPGLHPCABAL_2_OFFSET UNITYSDK_OFFSET(0x1571A7D0)
#define FBHGBBPGIDE_DPGLHPCABAL_OFFSET UNITYSDK_OFFSET(0x15717DB0)
#define FBHGBBPGIDE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1570C5F0)
#define FBHGBBPGIDE_FMOBOMMMLAL_OFFSET UNITYSDK_OFFSET(0x15719880)
#define FBHGBBPGIDE_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x1571A600)
#define FBHGBBPGIDE_GGEIAMLOOMD_OFFSET UNITYSDK_OFFSET(0x15718F80)
#define FBHGBBPGIDE_GJKLDGHLAJI_OFFSET UNITYSDK_OFFSET(0x15719DE0)
#define FBHGBBPGIDE_GLLEJHPFGDP_OFFSET UNITYSDK_OFFSET(0x15717D00)
#define FBHGBBPGIDE_GONCABMPAFL_OFFSET UNITYSDK_OFFSET(0x15719B70)
#define FBHGBBPGIDE_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x15719FE0)
#define FBHGBBPGIDE_IHEMICMMLDA_OFFSET UNITYSDK_OFFSET(0x157181A0)
#define FBHGBBPGIDE_IHLNOOENLLI_OFFSET UNITYSDK_OFFSET(0x1571A5D0)
#define FBHGBBPGIDE_IKFIBBFJLKI_OFFSET UNITYSDK_OFFSET(0x157186C0)
#define FBHGBBPGIDE_JDKONMAKPEE_OFFSET UNITYSDK_OFFSET(0x157190E0)
#define FBHGBBPGIDE_JLKPLFDCMAG_1_OFFSET UNITYSDK_OFFSET(0x15719A80)
#define FBHGBBPGIDE_JLKPLFDCMAG_OFFSET UNITYSDK_OFFSET(0x157188B0)
#define FBHGBBPGIDE_JMBBHIJMJGA_OFFSET UNITYSDK_OFFSET(0x15719DD0)
#define FBHGBBPGIDE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15718730)
#define FBHGBBPGIDE_KCJGAHCDKNH_OFFSET UNITYSDK_OFFSET(0x15718E70)
#define FBHGBBPGIDE_KFBDKJJMHOG_OFFSET UNITYSDK_OFFSET(0x15719060)
#define FBHGBBPGIDE_LIMKGLJKPAO_1_OFFSET UNITYSDK_OFFSET(0x1571A040)
#define FBHGBBPGIDE_LIMKGLJKPAO_OFFSET UNITYSDK_OFFSET(0x157181B0)
#define FBHGBBPGIDE_LMABKHCDJNB_OFFSET UNITYSDK_OFFSET(0x15717310)
#define FBHGBBPGIDE_LPBIEFKNCAE_OFFSET UNITYSDK_OFFSET(0x15718130)
#define FBHGBBPGIDE_MCCJBCEBOCH_OFFSET UNITYSDK_OFFSET(0x15718090)
#define FBHGBBPGIDE_MDENKLNNJHN_OFFSET UNITYSDK_OFFSET(0x157184C0)
#define FBHGBBPGIDE_NJIANMDMOHJ_OFFSET UNITYSDK_OFFSET(0x15717860)
#define FBHGBBPGIDE_OANKGGCBJDO_1_OFFSET UNITYSDK_OFFSET(0x15719F00)
#define FBHGBBPGIDE_OANKGGCBJDO_OFFSET UNITYSDK_OFFSET(0x15719E00)
#define FBHGBBPGIDE_OBFGLPCLFIH_OFFSET UNITYSDK_OFFSET(0x15719080)
#define FBHGBBPGIDE_ODJHCGJEJNP_OFFSET UNITYSDK_OFFSET(0x1571A750)
#define FBHGBBPGIDE_OMHBANCLNAP_OFFSET UNITYSDK_OFFSET(0x15719DB0)
#define FBHGBBPGIDE_OPCCAIFJOAM_OFFSET UNITYSDK_OFFSET(0x15718240)
#define FBHGBBPGIDE_SETGREY_OFFSET UNITYSDK_OFFSET(0x157174F0)
#define FBHGBBPGIDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15717C40)
#define FBHGBBPGIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x15717BE0)

inline static constexpr unsigned int FBHGBBPGIDE_TypeDefinitionIndex = 82472;

class FBHGBBPGIDE : public ::DAINBBCOOIN
{
public:
	static ::Foundation::ObjectPool_1<::FBHGBBPGIDE*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::FBHGBBPGIDE*>**)Il2CppClass::FromTypeDefinitionIndex(FBHGBBPGIDE_TypeDefinitionIndex)->GetStaticField(0x4F160);
	}
	static ::System::Single* StaticGet_JKIJEGFJIEI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FBHGBBPGIDE_TypeDefinitionIndex)->GetStaticField(0x13380);
	}
	static ::System::Boolean* StaticGet_NMCJJFMCLJA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FBHGBBPGIDE_TypeDefinitionIndex)->GetStaticField(0x13384);
	}
	static ::System::Single* StaticGet_LLDKBFIACHH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(FBHGBBPGIDE_TypeDefinitionIndex)->GetStaticField(0x13388);
	}
	::UnityEngine::Material* BBEKEJDNJGA; // 0x20
	::Foundation::AssetPath GADKECNADDH; // 0x28
	::UnityEngine::UI::Image* NBCBAMFKGMH; // 0x38
	::Foundation::AssetRequestHandle NILCKCIKAKG; // 0x40
	::UnityEngine::Material* IHADGJMECDH; // 0x60
	::CFNPBPNLLPN* _JDMACEOFHDJ_k__BackingField; // 0x68
	::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x70
	::Foundation::AssetPath LOFLLMMGKCK; // 0x78
	::UnityEngine::Material* DGIILAPKOHA; // 0x88
	::UnityEngine::Material* CMAHAGECHCN; // 0x90
	::LMFCMMCLHCM* JNENDHHADDN; // 0x98
	::UnityEngine::Material* BAJEJENKPKL; // 0xA0
	::Foundation::Coroutine::CoroutineHandle CGADKFIFPGG; // 0xA8
	::System::Boolean MMEIFDGBCKC; // 0xAC
	::System::Boolean BFMEDAPMLFD; // 0xAD

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBHGBBPGIDE__CCTOR_OFFSET))();
	}

	::System::Void LMABKHCDJNB(::System::Boolean HNKPIJBBEMN, ::System::Boolean FNIKCMOFNID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_LMABKHCDJNB_OFFSET))(this, HNKPIJBBEMN, FNIKCMOFNID);
	}

	::System::Void SetGrey(::System::Boolean LDGCIHBCDNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_SETGREY_OFFSET))(this, LDGCIHBCDNI);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_CLEAN_OFFSET))(this);
	}

	::System::Void GLLEJHPFGDP(::System::String* EGBHCFAJJCO, ::MoleMole::TextureSheetType BKNDKOLNOLA, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::TextureSheetType, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_GLLEJHPFGDP_OFFSET))(this, EGBHCFAJJCO, BKNDKOLNOLA, PLLKPHJAIAN);
	}

	::System::Void DPGLHPCABAL(::System::String* PNMFOKAHPHG, ::System::Action_1<::System::Boolean>* KNAKCOEOIAH, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DPGLHPCABAL_OFFSET))(this, PNMFOKAHPHG, KNAKCOEOIAH, OJGABKCOMDL);
	}

	::System::Void MCCJBCEBOCH(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_MCCJBCEBOCH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LPBIEFKNCAE(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_LPBIEFKNCAE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IHEMICMMLDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_IHEMICMMLDA_OFFSET))(this);
	}

	::UnityEngine::Sprite* LIMKGLJKPAO(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_LIMKGLJKPAO_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void DAGMMPMMNOA(::System::String* EGBHCFAJJCO, ::MoleMole::TextureSheetType BKNDKOLNOLA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::TextureSheetType, ::System::Int32))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DAGMMPMMNOA_OFFSET))(this, EGBHCFAJJCO, BKNDKOLNOLA, BIOCAHKFBAA);
	}

	::System::Boolean MDENKLNNJHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_MDENKLNNJHN_OFFSET))(this);
	}

	::System::Single DDIBAJCOBEN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DDIBAJCOBEN_OFFSET))(this);
	}

	::System::Void IKFIBBFJLKI(::UnityEngine::Material* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_IKFIBBFJLKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::LMFCMMCLHCM* CFMIJDHCKFN, ::UnityEngine::UI::Image* PIMANALKLIF)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_KBMCCJFGBFI_OFFSET))(this, CFMIJDHCKFN, PIMANALKLIF);
	}

	::System::Boolean JLKPLFDCMAG(::Foundation::AssetPath GFHIGMFALEB, ::System::Boolean FCDPEMKCIPB, ::System::Boolean KBEDIAEEIJF, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_JLKPLFDCMAG_OFFSET))(this, GFHIGMFALEB, FCDPEMKCIPB, KBEDIAEEIJF, OJGABKCOMDL);
	}

	::System::Void BDLCJJFNHBM(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_BDLCJJFNHBM_OFFSET))(this, FFGJHCKLDFF);
	}

	::System::Void NJIANMDMOHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_NJIANMDMOHJ_OFFSET))(this);
	}

	::System::Void KCJGAHCDKNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_KCJGAHCDKNH_OFFSET))(this);
	}

	::System::Single KFBDKJJMHOG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_KFBDKJJMHOG_OFFSET))(this);
	}

	::System::Void OBFGLPCLFIH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_OBFGLPCLFIH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OPCCAIFJOAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_OPCCAIFJOAM_OFFSET))(this);
	}

	::System::Void JDKONMAKPEE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_JDKONMAKPEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ANKCOIEBFAM(::System::Boolean JLJJBLOHKPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_ANKCOIEBFAM_OFFSET))(this, JLJJBLOHKPD);
	}

	::System::Void DJOJILKPNMB(::System::String* EGBHCFAJJCO, ::MoleMole::TextureSheetType BKNDKOLNOLA, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::TextureSheetType, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DJOJILKPNMB_OFFSET))(this, EGBHCFAJJCO, BKNDKOLNOLA, PLLKPHJAIAN);
	}

	::System::Boolean JLKPLFDCMAG_1(::System::String* PNMFOKAHPHG, ::System::Boolean FCDPEMKCIPB, ::System::Boolean KBEDIAEEIJF, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_JLKPLFDCMAG_1_OFFSET))(this, PNMFOKAHPHG, FCDPEMKCIPB, KBEDIAEEIJF, OJGABKCOMDL);
	}

	::UnityEngine::Sprite* GONCABMPAFL()
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_GONCABMPAFL_OFFSET))(this);
	}

	::System::Void AMOEHIGJMEM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_AMOEHIGJMEM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OMHBANCLNAP(::CFNPBPNLLPN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CFNPBPNLLPN*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_OMHBANCLNAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Image* DAJBHNALHOI()
	{
		return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DAJBHNALHOI_OFFSET))(this);
	}

	::CFNPBPNLLPN* JMBBHIJMJGA()
	{
		return ((::CFNPBPNLLPN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_JMBBHIJMJGA_OFFSET))(this);
	}

	::UnityEngine::Material* GJKLDGHLAJI()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_GJKLDGHLAJI_OFFSET))(this);
	}

	::System::Boolean OANKGGCBJDO(::System::String* PNMFOKAHPHG, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_OANKGGCBJDO_OFFSET))(this, PNMFOKAHPHG, OJGABKCOMDL);
	}

	::UnityEngine::Material* DHPIHIJEPJL()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DHPIHIJEPJL_OFFSET))(this);
	}

	static ::FBHGBBPGIDE* FCMCFAJKCED(::LMFCMMCLHCM* CFMIJDHCKFN, ::UnityEngine::UI::Image* PIMANALKLIF)
	{
		return ((::FBHGBBPGIDE*(*)(::LMFCMMCLHCM*, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_FCMCFAJKCED_OFFSET))(CFMIJDHCKFN, PIMANALKLIF);
	}

	::System::Void FMOBOMMMLAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_FMOBOMMMLAL_OFFSET))(this);
	}

	::System::Void GGEIAMLOOMD(::UnityEngine::Sprite* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_GGEIAMLOOMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IFKLAMPDINK(::System::Boolean BECIIMGNPCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_IFKLAMPDINK_OFFSET))(this, BECIIMGNPCK);
	}

	::UnityEngine::Sprite* LIMKGLJKPAO_1(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_LIMKGLJKPAO_1_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void DPGLHPCABAL_1(::Foundation::AssetPath GFHIGMFALEB, ::System::Action_1<::System::Boolean>* KNAKCOEOIAH, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DPGLHPCABAL_1_OFFSET))(this, GFHIGMFALEB, KNAKCOEOIAH, OJGABKCOMDL);
	}

	::System::Boolean DECPJGNBKDG(::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DECPJGNBKDG_OFFSET))(this, GFHIGMFALEB);
	}

	::UnityEngine::Color IHLNOOENLLI()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_IHLNOOENLLI_OFFSET))(this);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_FNKCHFGNBFD_OFFSET))(this);
	}

	static ::FBHGBBPGIDE* BHPIMFEJMKF()
	{
		return ((::FBHGBBPGIDE*(*)())((::PBYTE)hIl2Cpp + FBHGBBPGIDE_BHPIMFEJMKF_OFFSET))();
	}

	::System::String* ODJHCGJEJNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_ODJHCGJEJNP_OFFSET))(this);
	}

	::System::Boolean OANKGGCBJDO_1(::Foundation::AssetPath PNMFOKAHPHG, ::System::Boolean OJGABKCOMDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::System::Boolean))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_OANKGGCBJDO_1_OFFSET))(this, PNMFOKAHPHG, OJGABKCOMDL);
	}

	::System::Void DPGLHPCABAL_2(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBHGBBPGIDE_DPGLHPCABAL_2_OFFSET))(this, PNMFOKAHPHG);
	}
};
