#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class ENIGNCAEMGG;
class JCCLDDAIOPP;
class KKNDJCELICI;
class LNCEMMCJFEO;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class IVideoPlayer; }
namespace MoleMole { class UIGalgameArgueBGWidgetController; }
namespace MoleMole { class UIGalgamePageController_GalgameSpecialPoseEffectHandler; }
namespace MoleMole { class UIWidgetController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define IHKDCKGJBDF_AIJFAOJDCFE_OFFSET UNITYSDK_OFFSET(0x11685420)
#define IHKDCKGJBDF_AJMIPHHHBBJ_OFFSET UNITYSDK_OFFSET(0x11685700)
#define IHKDCKGJBDF_ALPEEJKFGMO_OFFSET UNITYSDK_OFFSET(0x116852F0)
#define IHKDCKGJBDF_ANGKILBPMPM_OFFSET UNITYSDK_OFFSET(0x116856A0)
#define IHKDCKGJBDF_BFDPGGMOEML_OFFSET UNITYSDK_OFFSET(0x11685530)
#define IHKDCKGJBDF_BHBGMLAIEGL_OFFSET UNITYSDK_OFFSET(0x11684410)
#define IHKDCKGJBDF_BIMGKKDBAPH_OFFSET UNITYSDK_OFFSET(0x11685270)
#define IHKDCKGJBDF_CBJOHBJFJJG_OFFSET UNITYSDK_OFFSET(0x11685490)
#define IHKDCKGJBDF_CDHALMGDKOF_OFFSET UNITYSDK_OFFSET(0x11685500)
#define IHKDCKGJBDF_CGGBJPOOHCD_OFFSET UNITYSDK_OFFSET(0x11685300)
#define IHKDCKGJBDF_CILAFFHINAO_OFFSET UNITYSDK_OFFSET(0x11684BA0)
#define IHKDCKGJBDF_CJLEACNGAOK_OFFSET UNITYSDK_OFFSET(0x11685790)
#define IHKDCKGJBDF_CJPPHAOGLOB_OFFSET UNITYSDK_OFFSET(0x11685440)
#define IHKDCKGJBDF_CNEPFBFJDDF_OFFSET UNITYSDK_OFFSET(0x11684C60)
#define IHKDCKGJBDF_DDEFIAHCHMJ_OFFSET UNITYSDK_OFFSET(0x11684750)
#define IHKDCKGJBDF_DFMBJAAFILN_OFFSET UNITYSDK_OFFSET(0x116832A0)
#define IHKDCKGJBDF_DGNHDFGBPLL_OFFSET UNITYSDK_OFFSET(0x11683AA0)
#define IHKDCKGJBDF_EADMJAICECB_OFFSET UNITYSDK_OFFSET(0x11685630)
#define IHKDCKGJBDF_EDDPGOBCNHF_OFFSET UNITYSDK_OFFSET(0x11684BB0)
#define IHKDCKGJBDF_EFNLHDDHBIH_OFFSET UNITYSDK_OFFSET(0x11683AF0)
#define IHKDCKGJBDF_EJHAMKFDPAL_OFFSET UNITYSDK_OFFSET(0x11685430)
#define IHKDCKGJBDF_EPIKKFMDGDC_OFFSET UNITYSDK_OFFSET(0x11684B70)
#define IHKDCKGJBDF_FFFLKFCLAFN_OFFSET UNITYSDK_OFFSET(0x11684B90)
#define IHKDCKGJBDF_FKNBKHHPIII_OFFSET UNITYSDK_OFFSET(0x11684D00)
#define IHKDCKGJBDF_FOOGEHOPIIE_OFFSET UNITYSDK_OFFSET(0x11685280)
#define IHKDCKGJBDF_GBPGNBDHPGE_OFFSET UNITYSDK_OFFSET(0x11684100)
#define IHKDCKGJBDF_GFJMDJKLNHB_OFFSET UNITYSDK_OFFSET(0x116854A0)
#define IHKDCKGJBDF_GHJBCICLDNN_OFFSET UNITYSDK_OFFSET(0x116839C0)
#define IHKDCKGJBDF_GJNJKCIHLIA_OFFSET UNITYSDK_OFFSET(0x116854F0)
#define IHKDCKGJBDF_HFCFECJMKKH_1_OFFSET UNITYSDK_OFFSET(0x11684C70)
#define IHKDCKGJBDF_HFCFECJMKKH_OFFSET UNITYSDK_OFFSET(0x11684880)
#define IHKDCKGJBDF_HIELAHGNPCL_OFFSET UNITYSDK_OFFSET(0x116855B0)
#define IHKDCKGJBDF_HKGHKEAICNN_OFFSET UNITYSDK_OFFSET(0x11684B10)
#define IHKDCKGJBDF_HMIHJGEIDJD_OFFSET UNITYSDK_OFFSET(0x11685620)
#define IHKDCKGJBDF_HOKGNNOPFLB_OFFSET UNITYSDK_OFFSET(0x11683650)
#define IHKDCKGJBDF_IFHLCODJFDP_OFFSET UNITYSDK_OFFSET(0x116855A0)
#define IHKDCKGJBDF_IHFBNEIMCME_OFFSET UNITYSDK_OFFSET(0x11685510)
#define IHKDCKGJBDF_IIIEOPJPCNH_OFFSET UNITYSDK_OFFSET(0x116835F0)
#define IHKDCKGJBDF_JAPNOFDCOEF_OFFSET UNITYSDK_OFFSET(0x116852E0)
#define IHKDCKGJBDF_JBIDEDFCIAA_OFFSET UNITYSDK_OFFSET(0x11684B20)
#define IHKDCKGJBDF_JCFDMADEHCG_OFFSET UNITYSDK_OFFSET(0x11683B40)
#define IHKDCKGJBDF_JDMGPFDNGGD_OFFSET UNITYSDK_OFFSET(0x11684760)
#define IHKDCKGJBDF_JIBEOCEKHAF_OFFSET UNITYSDK_OFFSET(0x116855C0)
#define IHKDCKGJBDF_JKGMDGKLIJM_OFFSET UNITYSDK_OFFSET(0x11685710)
#define IHKDCKGJBDF_KILAKIKFBAM_OFFSET UNITYSDK_OFFSET(0x11684540)
#define IHKDCKGJBDF_LFGNGLHMONO_OFFSET UNITYSDK_OFFSET(0x11685520)
#define IHKDCKGJBDF_LJAIGCPFHAD_OFFSET UNITYSDK_OFFSET(0x11685290)
#define IHKDCKGJBDF_LKNEEKCHOLH_OFFSET UNITYSDK_OFFSET(0x11685690)
#define IHKDCKGJBDF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x116836A0)
#define IHKDCKGJBDF_MNIJAKJNKAN_OFFSET UNITYSDK_OFFSET(0x11684280)
#define IHKDCKGJBDF_NAMKENOFJKK_OFFSET UNITYSDK_OFFSET(0x11684C00)
#define IHKDCKGJBDF_NNBGFILKJCI_OFFSET UNITYSDK_OFFSET(0x11685780)
#define IHKDCKGJBDF_OCBABIMJNNC_OFFSET UNITYSDK_OFFSET(0x11685260)
#define IHKDCKGJBDF_OHEOAHPDECC_OFFSET UNITYSDK_OFFSET(0x11684C10)
#define IHKDCKGJBDF_OIAFILLCDIM_OFFSET UNITYSDK_OFFSET(0x116853C0)
#define IHKDCKGJBDF_OJJLKDLOAHD_OFFSET UNITYSDK_OFFSET(0x11683600)
#define IHKDCKGJBDF_OKFNAOODNOC_OFFSET UNITYSDK_OFFSET(0x11684B80)
#define IHKDCKGJBDF_OODINFBOJAB_OFFSET UNITYSDK_OFFSET(0x116835E0)
#define IHKDCKGJBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x11683280)

inline static constexpr unsigned int IHKDCKGJBDF_TypeDefinitionIndex = 68928;

class IHKDCKGJBDF : public ::System::Object
{
public:
	// static const ::System::Single NFKFJMJGCHE; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* MOLBCNCAOGB; // 0x10
	::System::Action* GPEIGNMIPIA; // 0x18
	::MoleMole::IVideoPlayer* _KCMDNCINJNC_k__BackingField; // 0x20
	::System::String* _JOEKJLBMDJA_k__BackingField; // 0x28
	::System::String* _APNLGDPKAOA_k__BackingField; // 0x30
	::KKNDJCELICI* _HCBOBPBGCKF_k__BackingField; // 0x38
	::ENIGNCAEMGG* _DKAANGGDOMC_k__BackingField; // 0x40
	::System::Action_1<::LNCEMMCJFEO*>* MHDHMPBFFMN; // 0x48
	::MoleMole::UIGalgamePageController_GalgameSpecialPoseEffectHandler* BNDJJFEHICE; // 0x50
	::MoleMole::UIWidgetController* PFLNCOAICEM; // 0x58
	::MoleMole::UIWidgetController* LLMDIICLLBB; // 0x60
	::System::String* _AEMLLIDJCGF_k__BackingField; // 0x68
	::JCCLDDAIOPP* _LOKBCNOGCIL_k__BackingField; // 0x70
	::System::Action_1<::ENIGNCAEMGG*>* HNDAHAFJBBF; // 0x78
	::LNCEMMCJFEO* _OICLCGHDKBC_k__BackingField; // 0x80
	::System::String* _OGGNFDCDNFE_k__BackingField; // 0x88
	::UnityEngine::GameObject* _ODIHHBAFAOJ_k__BackingField; // 0x90
	::MoleMole::AvatarShowSetting* _GPCMMBCCHAJ_k__BackingField; // 0x98
	::System::Int32 EOLMOLJAHFG; // 0xA0
	::System::Int32 JKGJMFACAOO; // 0xA4
	::System::Int32 BCKOOJMNFBF; // 0xA8
	::System::Boolean _CAHCIMIOFDP_k__BackingField; // 0xAC
	::System::Boolean _KDBOANEHLJE_k__BackingField; // 0xAD
	::System::Boolean LIGJEPKKCJP; // 0xAE
	::System::Boolean FEBDOFOIGHC; // 0xAF
	::System::Boolean JLFKHGKJPLK; // 0xB0
	::System::Boolean _OCJINHLMDHN_k__BackingField; // 0xB1
	::System::Boolean BIEAKKPKLLE; // 0xB2
	::System::Byte _padding0[0x1];
	::System::UInt32 JDJHONKJOHM; // 0xB4

	::System::Void _ctor(::System::Int32 JKGJMFACAOO, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IHKDCKGJBDF__CTOR_OFFSET))(this, JKGJMFACAOO, BIOCAHKFBAA);
	}

	::System::Void OODINFBOJAB(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OODINFBOJAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IIIEOPJPCNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_IIIEOPJPCNH_OFFSET))(this);
	}

	::System::Void OJJLKDLOAHD(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OJJLKDLOAHD_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void HOKGNNOPFLB(::System::Boolean PEAMMBJHFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HOKGNNOPFLB_OFFSET))(this, PEAMMBJHFOP);
	}

	::System::Void MJPNJNDNLIE(::System::Action* GPEIGNMIPIA, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_MJPNJNDNLIE_OFFSET))(this, GPEIGNMIPIA, LAMHAKKMBIG);
	}

	::UnityEngine::GameObject* HKGHKEAICNN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HKGHKEAICNN_OFFSET))(this);
	}

	::System::Void JBIDEDFCIAA(::JCCLDDAIOPP* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::PVOID, ::JCCLDDAIOPP*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JBIDEDFCIAA_OFFSET))(this, FKJFAOOCMMJ);
	}

	::JCCLDDAIOPP* EPIKKFMDGDC()
	{
		return ((::JCCLDDAIOPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_EPIKKFMDGDC_OFFSET))(this);
	}

	::System::Boolean DDEFIAHCHMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_DDEFIAHCHMJ_OFFSET))(this);
	}

	::ENIGNCAEMGG* OKFNAOODNOC()
	{
		return ((::ENIGNCAEMGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OKFNAOODNOC_OFFSET))(this);
	}

	::System::Void FFFLKFCLAFN(::ENIGNCAEMGG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ENIGNCAEMGG*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_FFFLKFCLAFN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CILAFFHINAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CILAFFHINAO_OFFSET))(this);
	}

	::System::Void EDDPGOBCNHF(::MoleMole::UIWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWidgetController*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_EDDPGOBCNHF_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void NAMKENOFJKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NAMKENOFJKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OHEOAHPDECC(::MoleMole::AvatarShowSetting* EJFLFHLEHGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OHEOAHPDECC_OFFSET))(this, EJFLFHLEHGF);
	}

	::System::Void CNEPFBFJDDF(::KKNDJCELICI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KKNDJCELICI*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CNEPFBFJDDF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HFCFECJMKKH(::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HFCFECJMKKH_OFFSET))(this, LAMHAKKMBIG);
	}

	::System::Void OCBABIMJNNC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OCBABIMJNNC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BIMGKKDBAPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_BIMGKKDBAPH_OFFSET))(this);
	}

	::System::Void FOOGEHOPIIE(::JCCLDDAIOPP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCCLDDAIOPP*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_FOOGEHOPIIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LJAIGCPFHAD(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_LJAIGCPFHAD_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::String* JAPNOFDCOEF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JAPNOFDCOEF_OFFSET))(this);
	}

	::System::Void ALPEEJKFGMO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_ALPEEJKFGMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JDMGPFDNGGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JDMGPFDNGGD_OFFSET))(this);
	}

	::System::Void MNIJAKJNKAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_MNIJAKJNKAN_OFFSET))(this);
	}

	::System::Void CGGBJPOOHCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CGGBJPOOHCD_OFFSET))(this);
	}

	::System::Void OIAFILLCDIM(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Boolean GBILNLIICHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_OIAFILLCDIM_OFFSET))(this, GMMOMGHMCJI, GBILNLIICHG);
	}

	::System::Boolean AIJFAOJDCFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_AIJFAOJDCFE_OFFSET))(this);
	}

	::System::Void EJHAMKFDPAL(::LNCEMMCJFEO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LNCEMMCJFEO*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_EJHAMKFDPAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CJPPHAOGLOB(::System::Boolean PEAMMBJHFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CJPPHAOGLOB_OFFSET))(this, PEAMMBJHFOP);
	}

	::MoleMole::AvatarShowSetting* CBJOHBJFJJG()
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CBJOHBJFJJG_OFFSET))(this);
	}

	::System::Void GFJMDJKLNHB(::MoleMole::IVideoPlayer* FLLEOAPOCKJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_GFJMDJKLNHB_OFFSET))(this, FLLEOAPOCKJ);
	}

	::MoleMole::IVideoPlayer* GJNJKCIHLIA()
	{
		return ((::MoleMole::IVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_GJNJKCIHLIA_OFFSET))(this);
	}

	::System::Void CDHALMGDKOF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CDHALMGDKOF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IHFBNEIMCME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_IHFBNEIMCME_OFFSET))(this);
	}

	::System::Void FKNBKHHPIII(::LNCEMMCJFEO* CIMANONHLHG)
	{
		return ((::System::Void(*)(::PVOID, ::LNCEMMCJFEO*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_FKNBKHHPIII_OFFSET))(this, CIMANONHLHG);
	}

	::System::Void LFGNGLHMONO(::MoleMole::IVideoPlayer* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_LFGNGLHMONO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JCFDMADEHCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JCFDMADEHCG_OFFSET))(this);
	}

	::System::Void KILAKIKFBAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_KILAKIKFBAM_OFFSET))(this);
	}

	::System::Void DFMBJAAFILN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_DFMBJAAFILN_OFFSET))(this);
	}

	::MoleMole::UIGalgameArgueBGWidgetController* BFDPGGMOEML()
	{
		return ((::MoleMole::UIGalgameArgueBGWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_BFDPGGMOEML_OFFSET))(this);
	}

	::System::Void GBPGNBDHPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_GBPGNBDHPGE_OFFSET))(this);
	}

	::System::Void IFHLCODJFDP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_IFHLCODJFDP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HIELAHGNPCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HIELAHGNPCL_OFFSET))(this);
	}

	::System::Void EFNLHDDHBIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_EFNLHDDHBIH_OFFSET))(this);
	}

	::System::Void JIBEOCEKHAF(::MoleMole::UIWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWidgetController*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JIBEOCEKHAF_OFFSET))(this, FMEJGAHPNPM);
	}

	::System::Boolean BHBGMLAIEGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_BHBGMLAIEGL_OFFSET))(this);
	}

	::System::Void HMIHJGEIDJD(::MoleMole::AvatarShowSetting* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HMIHJGEIDJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EADMJAICECB(::LNCEMMCJFEO* PJKMCGEJEBE, ::System::Action_1<::LNCEMMCJFEO*>* MCDEKLJNNDM)
	{
		return ((::System::Void(*)(::PVOID, ::LNCEMMCJFEO*, ::System::Action_1<::LNCEMMCJFEO*>*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_EADMJAICECB_OFFSET))(this, PJKMCGEJEBE, MCDEKLJNNDM);
	}

	::System::Void LKNEEKCHOLH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_LKNEEKCHOLH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHJBCICLDNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_GHJBCICLDNN_OFFSET))(this);
	}

	::System::Void ANGKILBPMPM(::ENIGNCAEMGG* NLIGAOIEMNM, ::System::Action_1<::ENIGNCAEMGG*>* CJKJIKCPHCE)
	{
		return ((::System::Void(*)(::PVOID, ::ENIGNCAEMGG*, ::System::Action_1<::ENIGNCAEMGG*>*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_ANGKILBPMPM_OFFSET))(this, NLIGAOIEMNM, CJKJIKCPHCE);
	}

	::System::Void AJMIPHHHBBJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_AJMIPHHHBBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* HFCFECJMKKH_1(::System::Action* OGBCBMCKNIJ, ::LNCEMMCJFEO* CIMANONHLHG)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Action*, ::LNCEMMCJFEO*))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_HFCFECJMKKH_1_OFFSET))(this, OGBCBMCKNIJ, CIMANONHLHG);
	}

	::System::Void JKGMDGKLIJM(::System::UInt32 JDJHONKJOHM, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* IAGBFLIJPND, ::System::Boolean LIGJEPKKCJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_JKGMDGKLIJM_OFFSET))(this, JDJHONKJOHM, IAGBFLIJPND, LIGJEPKKCJP);
	}

	::KKNDJCELICI* NNBGFILKJCI()
	{
		return ((::KKNDJCELICI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NNBGFILKJCI_OFFSET))(this);
	}

	::System::Void DGNHDFGBPLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_DGNHDFGBPLL_OFFSET))(this);
	}

	::LNCEMMCJFEO* CJLEACNGAOK()
	{
		return ((::LNCEMMCJFEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_CJLEACNGAOK_OFFSET))(this);
	}
};
