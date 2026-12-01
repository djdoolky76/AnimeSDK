#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class AFMAIJLAAMH;
class KLAALPHACFG;
class LLCDNGJDBDO;
class OAIPMALDHAK;
namespace Foundation { class AppVersion; }
namespace Foundation { class IAssetPool; }
namespace MoleMole { class IVideoPlayer; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define BBJLIIIOKFG_AHEHEEPLPOG_OFFSET UNITYSDK_OFFSET(0x151A3F00)
#define BBJLIIIOKFG_AKEMNGLOAKF_OFFSET UNITYSDK_OFFSET(0x151A32D0)
#define BBJLIIIOKFG_BAFGGNOJJKI_OFFSET UNITYSDK_OFFSET(0x151A33D0)
#define BBJLIIIOKFG_BCOLJBGAGJE_OFFSET UNITYSDK_OFFSET(0x151A2100)
#define BBJLIIIOKFG_BIJDJIOKBNJ_OFFSET UNITYSDK_OFFSET(0x151A19D0)
#define BBJLIIIOKFG_BKLGNLEIBFD_OFFSET UNITYSDK_OFFSET(0x1519FD10)
#define BBJLIIIOKFG_BNPKEIFBOLD_OFFSET UNITYSDK_OFFSET(0x151A29E0)
#define BBJLIIIOKFG_CIHMKPBCBBB_OFFSET UNITYSDK_OFFSET(0x151A46A0)
#define BBJLIIIOKFG_CLBECICNFHA_OFFSET UNITYSDK_OFFSET(0x151A43B0)
#define BBJLIIIOKFG_CLGCCDKLDIJ_OFFSET UNITYSDK_OFFSET(0x151A2830)
#define BBJLIIIOKFG_CNECKGIEPJG_1_OFFSET UNITYSDK_OFFSET(0x1519EB50)
#define BBJLIIIOKFG_CNECKGIEPJG_OFFSET UNITYSDK_OFFSET(0x1519EA10)
#define BBJLIIIOKFG_CPOEAKBOPGP_1_OFFSET UNITYSDK_OFFSET(0x151A4890)
#define BBJLIIIOKFG_CPOEAKBOPGP_OFFSET UNITYSDK_OFFSET(0x1519DE00)
#define BBJLIIIOKFG_DKICENBKPOD_OFFSET UNITYSDK_OFFSET(0x151A1340)
#define BBJLIIIOKFG_DOOMBODBKHE_OFFSET UNITYSDK_OFFSET(0x1519F230)
#define BBJLIIIOKFG_EKHFGCIFBGE_OFFSET UNITYSDK_OFFSET(0x1519FAF0)
#define BBJLIIIOKFG_EKHJLMNHAIP_OFFSET UNITYSDK_OFFSET(0x1519FBF0)
#define BBJLIIIOKFG_EOACDNMIKFK_OFFSET UNITYSDK_OFFSET(0x151A01D0)
#define BBJLIIIOKFG_EOFJLCBMAEF_OFFSET UNITYSDK_OFFSET(0x1519E680)
#define BBJLIIIOKFG_EOGFDLDMKEC_OFFSET UNITYSDK_OFFSET(0x151A21D0)
#define BBJLIIIOKFG_FBMELENMKJL_OFFSET UNITYSDK_OFFSET(0x151A0120)
#define BBJLIIIOKFG_FDALHFOEDNH_OFFSET UNITYSDK_OFFSET(0x151A3040)
#define BBJLIIIOKFG_FIDGAMAKIBF_OFFSET UNITYSDK_OFFSET(0x151A5D00)
#define BBJLIIIOKFG_FKHPDKOHMNJ_OFFSET UNITYSDK_OFFSET(0x151A41D0)
#define BBJLIIIOKFG_FODOGLKAILP_1_OFFSET UNITYSDK_OFFSET(0x151A3C90)
#define BBJLIIIOKFG_FODOGLKAILP_OFFSET UNITYSDK_OFFSET(0x151A3B70)
#define BBJLIIIOKFG_GALHBABMCKM_OFFSET UNITYSDK_OFFSET(0x151A2790)
#define BBJLIIIOKFG_GCOHMBBOGLE_OFFSET UNITYSDK_OFFSET(0x1519FB90)
#define BBJLIIIOKFG_GLPIIMMDPEE_OFFSET UNITYSDK_OFFSET(0x151A4B60)
#define BBJLIIIOKFG_HBJNPPCIBKH_OFFSET UNITYSDK_OFFSET(0x151A2F90)
#define BBJLIIIOKFG_HGLPCFFGJCB_OFFSET UNITYSDK_OFFSET(0x1519F480)
#define BBJLIIIOKFG_HIFDCGMAAHM_OFFSET UNITYSDK_OFFSET(0x1519E1A0)
#define BBJLIIIOKFG_HPNOKBBBMFG_OFFSET UNITYSDK_OFFSET(0x151A1A30)
#define BBJLIIIOKFG_IAKPHJKHCPN_OFFSET UNITYSDK_OFFSET(0x151A4690)
#define BBJLIIIOKFG_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x151A4990)
#define BBJLIIIOKFG_JBPLEHKMGAE_OFFSET UNITYSDK_OFFSET(0x151A2A60)
#define BBJLIIIOKFG_JIDLKKMDBCH_OFFSET UNITYSDK_OFFSET(0x151A5B50)
#define BBJLIIIOKFG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x151A0010)
#define BBJLIIIOKFG_KEHCEIIDJAK_OFFSET UNITYSDK_OFFSET(0x151A2840)
#define BBJLIIIOKFG_KMBHEHAFBCO_OFFSET UNITYSDK_OFFSET(0x151A23E0)
#define BBJLIIIOKFG_LEGHBMBLLNK_OFFSET UNITYSDK_OFFSET(0x151A0950)
#define BBJLIIIOKFG_LGFEGPPNNJA_1_OFFSET UNITYSDK_OFFSET(0x1519DFC0)
#define BBJLIIIOKFG_LGFEGPPNNJA_OFFSET UNITYSDK_OFFSET(0x1519DEB0)
#define BBJLIIIOKFG_LJFINIGBOON_OFFSET UNITYSDK_OFFSET(0x151A0B60)
#define BBJLIIIOKFG_LMNMJAGPCHA_OFFSET UNITYSDK_OFFSET(0x151A4000)
#define BBJLIIIOKFG_LMNNNKCOLFL_OFFSET UNITYSDK_OFFSET(0x151A0850)
#define BBJLIIIOKFG_LONCMGEPICG_OFFSET UNITYSDK_OFFSET(0x151A3E80)
#define BBJLIIIOKFG_MADEFDNPBBI_1_OFFSET UNITYSDK_OFFSET(0x151A4290)
#define BBJLIIIOKFG_MADEFDNPBBI_OFFSET UNITYSDK_OFFSET(0x151A3980)
#define BBJLIIIOKFG_MBNCBFAPJHH_OFFSET UNITYSDK_OFFSET(0x151A5F10)
#define BBJLIIIOKFG_MEINEBMLKAH_OFFSET UNITYSDK_OFFSET(0x1519ECB0)
#define BBJLIIIOKFG_MFGDNDFMDHN_OFFSET UNITYSDK_OFFSET(0x151A0440)
#define BBJLIIIOKFG_NGJOJJJHNHA_OFFSET UNITYSDK_OFFSET(0x1519FD90)
#define BBJLIIIOKFG_NHHALGFIMIL_OFFSET UNITYSDK_OFFSET(0x1519E640)
#define BBJLIIIOKFG_NPJLAHADOAE_OFFSET UNITYSDK_OFFSET(0x151A3250)
#define BBJLIIIOKFG_OCJELKMFMPF_OFFSET UNITYSDK_OFFSET(0x151A5A50)
#define BBJLIIIOKFG_OGCLAFLMLEI_OFFSET UNITYSDK_OFFSET(0x151A3900)
#define BBJLIIIOKFG_OGGOFIANOOP_OFFSET UNITYSDK_OFFSET(0x151A3940)
#define BBJLIIIOKFG_OKGLCKDEHIO_OFFSET UNITYSDK_OFFSET(0x151A4470)
#define BBJLIIIOKFG_OKPBJABCGBC_OFFSET UNITYSDK_OFFSET(0x151A2E00)
#define BBJLIIIOKFG_PIIGFIFLCBP_OFFSET UNITYSDK_OFFSET(0x151A0A50)
#define BBJLIIIOKFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1519DD40)

inline static constexpr unsigned int BBJLIIIOKFG_TypeDefinitionIndex = 74679;

class BBJLIIIOKFG : public ::System::Object
{
public:
	static ::System::String** StaticGet_EOPNJHCCKDL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG_TypeDefinitionIndex)->GetStaticField(0x39210);
	}
	static ::Foundation::AppVersion** StaticGet_DGFJIAAEJAK()
	{
		return (::Foundation::AppVersion**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG_TypeDefinitionIndex)->GetStaticField(0x39218);
	}
	static ::Foundation::IAssetPool** StaticGet__CHJJMEKCHCJ_k__BackingField()
	{
		return (::Foundation::IAssetPool**)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG_TypeDefinitionIndex)->GetStaticField(0x39220);
	}
	static ::System::Boolean* StaticGet_EEBPIEFNFEN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG_TypeDefinitionIndex)->GetStaticField(0xD130);
	}
	static ::System::Boolean* StaticGet_ABJNBIDCMGM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BBJLIIIOKFG_TypeDefinitionIndex)->GetStaticField(0xD131);
	}
	// static const ::System::String* JDBLOBCMODB; // 0x0
	// static const ::System::String* PPDDOMOLLFM; // 0x0
	// static const ::System::String* EFLEAFKPDCK; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG__CCTOR_OFFSET))();
	}

	static ::UnityEngine::GameObject* CPOEAKBOPGP(::Foundation::AssetPath EBAJLBPDEHO, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::UnityEngine::GameObject*(*)(::Foundation::AssetPath, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CPOEAKBOPGP_OFFSET))(EBAJLBPDEHO, IHLDAGIKMKN);
	}

	static ::UnityEngine::GameObject* LGFEGPPNNJA(::System::String* NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean JAAAFPCLMIM)
	{
		return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LGFEGPPNNJA_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, JAAAFPCLMIM);
	}

	static ::System::Void HIFDCGMAAHM(::MoleMole::IVideoPlayer* LOOGPKPAEHG, ::System::String* PNMFOKAHPHG, ::Foundation::AssetRequestHandle& NCEEILMCMAE, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Void(*)(::MoleMole::IVideoPlayer*, ::System::String*, ::Foundation::AssetRequestHandle&, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_HIFDCGMAAHM_OFFSET))(LOOGPKPAEHG, PNMFOKAHPHG, NCEEILMCMAE, IHHPJBEJBEE);
	}

	static ::System::Void NHHALGFIMIL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_NHHALGFIMIL_OFFSET))();
	}

	static ::System::Void EOFJLCBMAEF(::System::Boolean PLLKPHJAIAN, ::System::String* INNAAPMGINH, ::System::String* PNHKHECEBNJ)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_EOFJLCBMAEF_OFFSET))(PLLKPHJAIAN, INNAAPMGINH, PNHKHECEBNJ);
	}

	static ::Foundation::AssetRequestHandle CNECKGIEPJG(::System::String* NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP)
	{
		return ((::Foundation::AssetRequestHandle(*)(::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CNECKGIEPJG_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, HCKFMCCMKOP);
	}

	static ::System::Void MEINEBMLKAH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_MEINEBMLKAH_OFFSET))();
	}

	static ::Foundation::AssetRequestHandle CNECKGIEPJG_1(::Foundation::AssetPath NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP)
	{
		return ((::Foundation::AssetRequestHandle(*)(::Foundation::AssetPath, ::UnityEngine::Transform*, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CNECKGIEPJG_1_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, HCKFMCCMKOP);
	}

	static ::System::Void EKHFGCIFBGE(::UnityEngine::Object* CCPFNEJPEPE, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_EKHFGCIFBGE_OFFSET))(CCPFNEJPEPE, NEMKIJAJPDC);
	}

	static ::Foundation::IAssetPool* GCOHMBBOGLE()
	{
		return ((::Foundation::IAssetPool*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_GCOHMBBOGLE_OFFSET))();
	}

	static ::System::Void EKHJLMNHAIP(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_EKHJLMNHAIP_OFFSET))(GMMOMGHMCJI, IDHKCLCPPFK);
	}

	static ::System::Void BKLGNLEIBFD(::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BKLGNLEIBFD_OFFSET))(BAOFJNDGGCL);
	}

	static ::System::Void NGJOJJJHNHA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_NGJOJJJHNHA_OFFSET))();
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_KBMCCJFGBFI_OFFSET))();
	}

	static ::System::Void FBMELENMKJL(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FBMELENMKJL_OFFSET))(PLLKPHJAIAN);
	}

	static ::Foundation::AppVersion* EOACDNMIKFK()
	{
		return ((::Foundation::AppVersion*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_EOACDNMIKFK_OFFSET))();
	}

	static ::UnityEngine::GameObject* LGFEGPPNNJA_1(::Foundation::AssetPath NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean JAAAFPCLMIM)
	{
		return ((::UnityEngine::GameObject*(*)(::Foundation::AssetPath, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LGFEGPPNNJA_1_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, JAAAFPCLMIM);
	}

	static ::System::Void MFGDNDFMDHN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_MFGDNDFMDHN_OFFSET))();
	}

	static ::System::String* LMNNNKCOLFL()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LMNNNKCOLFL_OFFSET))();
	}

	static ::System::Boolean LEGHBMBLLNK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LEGHBMBLLNK_OFFSET))();
	}

	static ::System::Void LJFINIGBOON(::System::Boolean JJNIFCOBFFI)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LJFINIGBOON_OFFSET))(JJNIFCOBFFI);
	}

	static ::System::String* DKICENBKPOD()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_DKICENBKPOD_OFFSET))();
	}

	static ::System::Void BIJDJIOKBNJ(::Foundation::IAssetPool* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::Foundation::IAssetPool*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BIJDJIOKBNJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HPNOKBBBMFG(::System::Int32 FBBHBJOKNME)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_HPNOKBBBMFG_OFFSET))(FBBHBJOKNME);
	}

	static ::System::Void BCOLJBGAGJE(::Foundation::AssetPath EBAJLBPDEHO, ::System::Collections::Generic::List_1<::UnityEngine::Object*>* GLGLDJLPKOA, ::System::Int32 GFFMHPMPOKP, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::System::Collections::Generic::List_1<::UnityEngine::Object*>*, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BCOLJBGAGJE_OFFSET))(EBAJLBPDEHO, GLGLDJLPKOA, GFFMHPMPOKP, IHLDAGIKMKN);
	}

	static ::System::Void DOOMBODBKHE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_DOOMBODBKHE_OFFSET))();
	}

	static ::AFMAIJLAAMH* EOGFDLDMKEC()
	{
		return ((::AFMAIJLAAMH*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_EOGFDLDMKEC_OFFSET))();
	}

	static ::System::Void KMBHEHAFBCO(::System::Boolean BJBIAEBDFAB)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_KMBHEHAFBCO_OFFSET))(BJBIAEBDFAB);
	}

	static ::System::Boolean CLGCCDKLDIJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CLGCCDKLDIJ_OFFSET))();
	}

	static ::System::String* PIIGFIFLCBP()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_PIIGFIFLCBP_OFFSET))();
	}

	static ::System::Boolean KEHCEIIDJAK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_KEHCEIIDJAK_OFFSET))();
	}

	static ::System::Boolean BNPKEIFBOLD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BNPKEIFBOLD_OFFSET))();
	}

	static ::System::Void JBPLEHKMGAE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_JBPLEHKMGAE_OFFSET))();
	}

	static ::System::UInt64 OKPBJABCGBC()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_OKPBJABCGBC_OFFSET))();
	}

	static ::System::Void HGLPCFFGJCB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_HGLPCFFGJCB_OFFSET))();
	}

	static ::KLAALPHACFG* HBJNPPCIBKH()
	{
		return ((::KLAALPHACFG*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_HBJNPPCIBKH_OFFSET))();
	}

	static ::System::String* FDALHFOEDNH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FDALHFOEDNH_OFFSET))();
	}

	static ::System::Void NPJLAHADOAE(::UnityEngine::Object* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_NPJLAHADOAE_OFFSET))(KDGLIEKCDJB);
	}

	static ::System::Boolean AKEMNGLOAKF(::System::String* KKAGGAJMBOI)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_AKEMNGLOAKF_OFFSET))(KKAGGAJMBOI);
	}

	static ::System::Boolean OGCLAFLMLEI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_OGCLAFLMLEI_OFFSET))();
	}

	static ::OAIPMALDHAK* GALHBABMCKM()
	{
		return ((::OAIPMALDHAK*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_GALHBABMCKM_OFFSET))();
	}

	static ::System::Boolean OGGOFIANOOP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_OGGOFIANOOP_OFFSET))();
	}

	static ::System::Void MADEFDNPBBI(::Foundation::AssetPath NIGOILHPKDC, ::UnityEngine::GameObject* JJMFEMADOOL, ::System::Boolean OCJEPMCNINF, ::Foundation::AssetType LCPPKDMEFEG)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::GameObject*, ::System::Boolean, ::Foundation::AssetType))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_MADEFDNPBBI_OFFSET))(NIGOILHPKDC, JJMFEMADOOL, OCJEPMCNINF, LCPPKDMEFEG);
	}

	static ::System::Void FODOGLKAILP(::System::String* NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP, ::System::Boolean JAAAFPCLMIM)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::Transform*, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FODOGLKAILP_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, HCKFMCCMKOP, JAAAFPCLMIM);
	}

	static ::System::Boolean LONCMGEPICG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LONCMGEPICG_OFFSET))();
	}

	static ::System::Void FODOGLKAILP_1(::Foundation::AssetPath NIGOILHPKDC, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HCKFMCCMKOP, ::System::Boolean JAAAFPCLMIM)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::Transform*, ::System::Action_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FODOGLKAILP_1_OFFSET))(NIGOILHPKDC, IHLDAGIKMKN, HCKFMCCMKOP, JAAAFPCLMIM);
	}

	static ::System::String* AHEHEEPLPOG()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_AHEHEEPLPOG_OFFSET))();
	}

	static ::System::Void LMNMJAGPCHA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_LMNMJAGPCHA_OFFSET))();
	}

	static ::System::Void FKHPDKOHMNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FKHPDKOHMNJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void MADEFDNPBBI_1(::System::String* NIGOILHPKDC, ::UnityEngine::GameObject* JJMFEMADOOL, ::System::Boolean OCJEPMCNINF, ::Foundation::AssetType LCPPKDMEFEG)
	{
		return ((::System::Void(*)(::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, ::Foundation::AssetType))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_MADEFDNPBBI_1_OFFSET))(NIGOILHPKDC, JJMFEMADOOL, OCJEPMCNINF, LCPPKDMEFEG);
	}

	static ::System::Boolean CLBECICNFHA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CLBECICNFHA_OFFSET))();
	}

	static ::System::Boolean OKGLCKDEHIO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_OKGLCKDEHIO_OFFSET))();
	}

	static ::System::Boolean IAKPHJKHCPN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_IAKPHJKHCPN_OFFSET))();
	}

	static ::System::Void CIHMKPBCBBB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CIHMKPBCBBB_OFFSET))();
	}

	static ::UnityEngine::GameObject* CPOEAKBOPGP_1(::System::String* EBAJLBPDEHO, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::UnityEngine::GameObject*(*)(::System::String*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CPOEAKBOPGP_1_OFFSET))(EBAJLBPDEHO, IHLDAGIKMKN);
	}

	static ::System::Void ILENMDENOMI(::System::Boolean BKCFFPMPJAA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_ILENMDENOMI_OFFSET))(BKCFFPMPJAA);
	}

	static ::System::String* GLPIIMMDPEE()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_GLPIIMMDPEE_OFFSET))();
	}

	static ::LLCDNGJDBDO* OCJELKMFMPF(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::LLCDNGJDBDO*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_OCJELKMFMPF_OFFSET))(CCJNIHLDDAJ);
	}

	static ::System::Void JIDLKKMDBCH(::System::String* JKCPBPLHCBD)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_JIDLKKMDBCH_OFFSET))(JKCPBPLHCBD);
	}

	static ::System::String* BAFGGNOJJKI(::System::String* EJHFOCIBAGA, ::System::String* DDDADINKEOE)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_BAFGGNOJJKI_OFFSET))(EJHFOCIBAGA, DDDADINKEOE);
	}

	static ::System::Void FIDGAMAKIBF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_FIDGAMAKIBF_OFFSET))();
	}

	static ::System::String* MBNCBFAPJHH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + BBJLIIIOKFG_MBNCBFAPJHH_OFFSET))();
	}
};
