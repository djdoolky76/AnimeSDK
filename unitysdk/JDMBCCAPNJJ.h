#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

class BAMNBJMCMFE;
class BIKEIOMLFEL;
class BMJPHMIFAPB;
class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class HMFKLNIKKFM;
class JCDKDPFBJEG;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UISkinSetInfoWidgetController; }
namespace MoleMole { class UITabBtn01RowWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class InteractionRangeProcessor_LocalPosZ_ByScrollY; }
namespace UnityEngine::UI::Extension { class InteractionRangeProcessor_LocalPositionY_DragY; }
namespace UnityEngine::UI::Extension { class InteractionRangeProcessor_RotateY_ByDeltaX; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;
template <typename T> class OFFOKECEPFF_1;

#define JDMBCCAPNJJ_ADNFCDBOFBF_OFFSET UNITYSDK_OFFSET(0x19ECF710)
#define JDMBCCAPNJJ_ALLNHIBPCFH_OFFSET UNITYSDK_OFFSET(0x19ECFCF0)
#define JDMBCCAPNJJ_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x19ED1190)
#define JDMBCCAPNJJ_BAMLAPIEFJJ_OFFSET UNITYSDK_OFFSET(0x19ED1690)
#define JDMBCCAPNJJ_BCANMDGBOPM_OFFSET UNITYSDK_OFFSET(0x19ED0D00)
#define JDMBCCAPNJJ_BFNDDOHCFKD_OFFSET UNITYSDK_OFFSET(0x19ED33B0)
#define JDMBCCAPNJJ_BOFDGGKLOAD_OFFSET UNITYSDK_OFFSET(0x19ED3A40)
#define JDMBCCAPNJJ_BPCLOOAKOHF_OFFSET UNITYSDK_OFFSET(0x19ED16C0)
#define JDMBCCAPNJJ_CCKBGBFCBPB_OFFSET UNITYSDK_OFFSET(0x19ED3970)
#define JDMBCCAPNJJ_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x19ECF180)
#define JDMBCCAPNJJ_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x19ED2840)
#define JDMBCCAPNJJ_DABBGDOPAIM_OFFSET UNITYSDK_OFFSET(0x19ED0300)
#define JDMBCCAPNJJ_DDDEJNKPPAP_OFFSET UNITYSDK_OFFSET(0x19ED3A50)
#define JDMBCCAPNJJ_DEDHHBHCIPI_OFFSET UNITYSDK_OFFSET(0x19ED0330)
#define JDMBCCAPNJJ_DENHNFDKGBI_OFFSET UNITYSDK_OFFSET(0x19ED2A20)
#define JDMBCCAPNJJ_ECBKHPNNCNN_OFFSET UNITYSDK_OFFSET(0x19ED1B60)
#define JDMBCCAPNJJ_EEDMMNJGKAH_OFFSET UNITYSDK_OFFSET(0x19ECFD40)
#define JDMBCCAPNJJ_EEIOFLPCFLA_OFFSET UNITYSDK_OFFSET(0x19ED3A90)
#define JDMBCCAPNJJ_EFKMHDHBNBD_OFFSET UNITYSDK_OFFSET(0x19ED3A30)
#define JDMBCCAPNJJ_ELPPFCMILPB_OFFSET UNITYSDK_OFFSET(0x19ECFBD0)
#define JDMBCCAPNJJ_EPPJMOBOFJL_OFFSET UNITYSDK_OFFSET(0x19ED1180)
#define JDMBCCAPNJJ_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x19ED3A20)
#define JDMBCCAPNJJ_FDJBBNIBDOO_OFFSET UNITYSDK_OFFSET(0x19ECFBE0)
#define JDMBCCAPNJJ_FJEPMMMFACP_OFFSET UNITYSDK_OFFSET(0x19ED2A80)
#define JDMBCCAPNJJ_FKDGAOAJLDD_OFFSET UNITYSDK_OFFSET(0x19ED2500)
#define JDMBCCAPNJJ_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x19ECFD30)
#define JDMBCCAPNJJ_FLCIHMCOHME_OFFSET UNITYSDK_OFFSET(0x19ECFBC0)
#define JDMBCCAPNJJ_FNOFIAJKGHK_OFFSET UNITYSDK_OFFSET(0x19ED0D20)
#define JDMBCCAPNJJ_FOKPGJBEHIC_OFFSET UNITYSDK_OFFSET(0x19ECFDD0)
#define JDMBCCAPNJJ_GANADGDNJFL_OFFSET UNITYSDK_OFFSET(0x19ED1230)
#define JDMBCCAPNJJ_GGGFIJKJKMB_OFFSET UNITYSDK_OFFSET(0x19ED3AB0)
#define JDMBCCAPNJJ_GGMMILIJFFH_OFFSET UNITYSDK_OFFSET(0x19ECFDE0)
#define JDMBCCAPNJJ_GLCLLDHIKGH_OFFSET UNITYSDK_OFFSET(0x19ED3A80)
#define JDMBCCAPNJJ_GPCFNPEGBHD_OFFSET UNITYSDK_OFFSET(0x19ECF540)
#define JDMBCCAPNJJ_HCCMHBLLODM_OFFSET UNITYSDK_OFFSET(0x19ECFDC0)
#define JDMBCCAPNJJ_HGCHDGGJJEG_OFFSET UNITYSDK_OFFSET(0x19ECFDB0)
#define JDMBCCAPNJJ_HJJGHNIIOAH_OFFSET UNITYSDK_OFFSET(0x19ED38C0)
#define JDMBCCAPNJJ_HMCDMEEBGIA_OFFSET UNITYSDK_OFFSET(0x19ED1170)
#define JDMBCCAPNJJ_HOAJPHEPKPA_OFFSET UNITYSDK_OFFSET(0x19ED1150)
#define JDMBCCAPNJJ_IGHCPIPPBEF_OFFSET UNITYSDK_OFFSET(0x19ED39E0)
#define JDMBCCAPNJJ_IMKHGIGLBNP_OFFSET UNITYSDK_OFFSET(0x19ECFCA0)
#define JDMBCCAPNJJ_IMOKEMBJGDH_OFFSET UNITYSDK_OFFSET(0x19ED12C0)
#define JDMBCCAPNJJ_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x19ED16A0)
#define JDMBCCAPNJJ_JFAPODIHLPH_OFFSET UNITYSDK_OFFSET(0x19ED16B0)
#define JDMBCCAPNJJ_JKGEGJILNBD_OFFSET UNITYSDK_OFFSET(0x19ED0220)
#define JDMBCCAPNJJ_JMPJEBKGPEA_OFFSET UNITYSDK_OFFSET(0x19ED3A60)
#define JDMBCCAPNJJ_JODBDDGHAAJ_OFFSET UNITYSDK_OFFSET(0x19ED1240)
#define JDMBCCAPNJJ_KEACBOMCNFA_OFFSET UNITYSDK_OFFSET(0x19ECFDF0)
#define JDMBCCAPNJJ_KKPBJEEJLMH_OFFSET UNITYSDK_OFFSET(0x19ED1130)
#define JDMBCCAPNJJ_KNINGOKDDKE_OFFSET UNITYSDK_OFFSET(0x19ECFCB0)
#define JDMBCCAPNJJ_KNPLJCCLDMH_OFFSET UNITYSDK_OFFSET(0x19ED0260)
#define JDMBCCAPNJJ_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x19ECF200)
#define JDMBCCAPNJJ_LEEGCPGEBHI_OFFSET UNITYSDK_OFFSET(0x19ED3960)
#define JDMBCCAPNJJ_LFCPEFBJJHH_OFFSET UNITYSDK_OFFSET(0x19ED18D0)
#define JDMBCCAPNJJ_MGLNBOBHIIB_OFFSET UNITYSDK_OFFSET(0x19ED2DE0)
#define JDMBCCAPNJJ_MKNIGHEELID_OFFSET UNITYSDK_OFFSET(0x19ED1160)
#define JDMBCCAPNJJ_MPEKDMHFADH_OFFSET UNITYSDK_OFFSET(0x19ED3F30)
#define JDMBCCAPNJJ_NCOIBPPAGMM_OFFSET UNITYSDK_OFFSET(0x19ED3AA0)
#define JDMBCCAPNJJ_NGCBLBHKHAF_OFFSET UNITYSDK_OFFSET(0x19ED0310)
#define JDMBCCAPNJJ_NGEOCKBENEF_OFFSET UNITYSDK_OFFSET(0x19ED2130)
#define JDMBCCAPNJJ_NHJBGOGMFGP_OFFSET UNITYSDK_OFFSET(0x19ED1140)
#define JDMBCCAPNJJ_NOMOJJHHJLK_OFFSET UNITYSDK_OFFSET(0x19ED3980)
#define JDMBCCAPNJJ_NPIEFMAOLGI_OFFSET UNITYSDK_OFFSET(0x19ED33C0)
#define JDMBCCAPNJJ_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x19ED3830)
#define JDMBCCAPNJJ_OALDKDICCBD_OFFSET UNITYSDK_OFFSET(0x19ED0320)
#define JDMBCCAPNJJ_OCHFJFLJPIE_OFFSET UNITYSDK_OFFSET(0x19ECFBB0)
#define JDMBCCAPNJJ_ODILOFABGCF_OFFSET UNITYSDK_OFFSET(0x19ED3A70)
#define JDMBCCAPNJJ_OHGCOEILLGF_OFFSET UNITYSDK_OFFSET(0x19ED1EB0)
#define JDMBCCAPNJJ_OICNCGGFBOK_OFFSET UNITYSDK_OFFSET(0x19ED1220)
#define JDMBCCAPNJJ_OMKKNHAOIJJ_OFFSET UNITYSDK_OFFSET(0x19ED0090)
#define JDMBCCAPNJJ_PCEDIHHOPHF_OFFSET UNITYSDK_OFFSET(0x19ED33D0)
#define JDMBCCAPNJJ_PDEELPFLLKI_OFFSET UNITYSDK_OFFSET(0x19ED33A0)
#define JDMBCCAPNJJ_PEIIGDKOJPK_OFFSET UNITYSDK_OFFSET(0x19ECFD50)
#define JDMBCCAPNJJ_PEKKFPJJIIK_OFFSET UNITYSDK_OFFSET(0x19ED1E30)
#define JDMBCCAPNJJ_PLBFNPFMJEL_OFFSET UNITYSDK_OFFSET(0x19ED1120)
#define JDMBCCAPNJJ_PLDNDNINIMM_OFFSET UNITYSDK_OFFSET(0x19ED2A70)
#define JDMBCCAPNJJ_PNKGMFOKLJC_OFFSET UNITYSDK_OFFSET(0x19ED0340)
#define JDMBCCAPNJJ_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19ECDED0)
#define JDMBCCAPNJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19ECFB50)
#define JDMBCCAPNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19ECFAF0)

inline static constexpr unsigned int JDMBCCAPNJJ_TypeDefinitionIndex = 55268;

class JDMBCCAPNJJ : public ::DPIOKDHLOJJ
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_OHDJJECNIDD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JDMBCCAPNJJ_TypeDefinitionIndex)->GetStaticField(0x15810);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IIKFELPBDIG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(JDMBCCAPNJJ_TypeDefinitionIndex)->GetStaticField(0x15818);
	}
	// static const ::System::String* APBDCLHIFBE; // 0x0
	// static const ::System::String* AOEPEEGFNHI; // 0x0
	::JCDKDPFBJEG* _LHGLHODGPJE_k__BackingField; // 0x50
	::FBHGBBPGIDE* _JHFIKDMOCMM_k__BackingField; // 0x58
	::BIKEIOMLFEL* ANIOIMOFANF; // 0x60
	::BMJPHMIFAPB* PHMNALNAIPI; // 0x68
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x70
	::UnityEngine::RectTransform* _LFBJDEMCHFI_k__BackingField; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* _JBAOKJJKDGK_k__BackingField; // 0x80
	::EFDJPODAPIJ* _KMOFMJJFFHE_k__BackingField; // 0x88
	::MoleMole::Battle::Entity* FNEFJGOMKHF; // 0x90
	::UnityEngine::RectTransform* _DHOJFGKGECI_k__BackingField; // 0x98
	::UnityEngine::RectTransform* _GEMAHCBPFKD_k__BackingField; // 0xA0
	::System::Threading::CancellationTokenSource* BCAJFIBLNHP; // 0xA8
	::UnityEngine::UI::Text* _EOPJKENNBEL_k__BackingField; // 0xB0
	::JCDKDPFBJEG* _CPAMEOAHJNL_k__BackingField; // 0xB8
	::FJPHOODKIEN_1<::MoleMole::UISkinSetInfoWidgetController*>* _CNMPAFDNMJC_k__BackingField; // 0xC0
	::JCDKDPFBJEG* _MEKKFCHBGDM_k__BackingField; // 0xC8
	::UnityEngine::Rendering::Volume* LLFCKBPGGCP; // 0xD0
	::FBHGBBPGIDE* _FLGMNPHJPCB_k__BackingField; // 0xD8
	::EBCLJGKEICM* _DBGFHMMJFPA_k__BackingField; // 0xE0
	::System::Collections::Generic::List_1<::System::Int32>* POAPKJBOKOP; // 0xE8
	::BAMNBJMCMFE* _JPCIEFADNEI_k__BackingField; // 0xF0
	::UnityEngine::UI::Extension::UIImgEventTrigger* _APAIDDHPDAK_k__BackingField; // 0xF8
	::UnityEngine::UI::Extension::UILocalizationText* _KDCBCEEJFHF_k__BackingField; // 0x100
	::UnityEngine::RectTransform* _BOOBCGILGDN_k__BackingField; // 0x108
	::MoleMole::UISkinSetInfoWidgetController* KMOPCPILNHB; // 0x110
	::UnityEngine::RectTransform* _PILHFCOPLFB_k__BackingField; // 0x118
	::UnityEngine::UI::Extension::InteractionRangeProcessor_LocalPosZ_ByScrollY* KAGLBOJDOEK; // 0x120
	::UnityEngine::UI::Extension::InteractionRangeProcessor_LocalPositionY_DragY* GIHDPGDHGLE; // 0x128
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>* _AJHIOPHHECB_k__BackingField; // 0x130
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::InteractionRangeProcessor_RotateY_ByDeltaX*>* KPIHDPDLDOO; // 0x138
	::BAMNBJMCMFE* _ACEEGJBEOLJ_k__BackingField; // 0x140
	::System::Int32 GBACLKLGJAE; // 0x148
	::System::Int32 KIBDGHFGNMJ; // 0x14C
	::System::Int32 BPJEIFFFJJN; // 0x150
	::System::Boolean MOCOPOKPEMK; // 0x154
	::System::Boolean OFFIMFEGDEM; // 0x155
	::System::Boolean MAOGMHDHEHM; // 0x156
	::System::Boolean IBOKEOOKHLM; // 0x157

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDMBCCAPNJJ__CCTOR_OFFSET))();
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void OCHFJFLJPIE(::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_OCHFJFLJPIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::JCDKDPFBJEG* FLCIHMCOHME()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FLCIHMCOHME_OFFSET))(this);
	}

	::FBHGBBPGIDE* ELPPFCMILPB()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ELPPFCMILPB_OFFSET))(this);
	}

	::MoleMole::AvatarShowSetting* FDJBBNIBDOO(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FDJBBNIBDOO_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	::System::Void IMKHGIGLBNP(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_IMKHGIGLBNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNINGOKDDKE(::System::Single OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_KNINGOKDDKE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* EEDMMNJGKAH()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_EEDMMNJGKAH_OFFSET))(this);
	}

	::System::Void PEIIGDKOJPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PEIIGDKOJPK_OFFSET))(this);
	}

	::System::Void HGCHDGGJJEG(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_HGCHDGGJJEG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCCMHBLLODM(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_HCCMHBLLODM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FOKPGJBEHIC(::BAMNBJMCMFE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BAMNBJMCMFE*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FOKPGJBEHIC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* GGMMILIJFFH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GGMMILIJFFH_OFFSET))(this);
	}

	::System::Boolean KEACBOMCNFA(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_KEACBOMCNFA_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void OMKKNHAOIJJ(::System::Int32 FADLNMJBHAD, ::UnityEngine::GameObject* GDEBJFNNHKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_OMKKNHAOIJJ_OFFSET))(this, FADLNMJBHAD, GDEBJFNNHKN);
	}

	::System::Void JKGEGJILNBD(::System::Single OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_JKGEGJILNBD_OFFSET))(this, OOFOCBNMLHG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid KNPLJCCLDMH(::System::Int32 NAOOJMBJMCH, ::System::UInt32 PKLLJJCNPHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_KNPLJCCLDMH_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE);
	}

	::System::Void DABBGDOPAIM(::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_DABBGDOPAIM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGCBLBHKHAF(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NGCBLBHKHAF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OALDKDICCBD(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_OALDKDICCBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Text* DEDHHBHCIPI()
	{
		return ((::UnityEngine::UI::Text*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_DEDHHBHCIPI_OFFSET))(this);
	}

	::System::Void PNKGMFOKLJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PNKGMFOKLJC_OFFSET))(this);
	}

	::System::Void BCANMDGBOPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_BCANMDGBOPM_OFFSET))(this);
	}

	::System::Void GPCFNPEGBHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GPCFNPEGBHD_OFFSET))(this);
	}

	::System::Boolean FNOFIAJKGHK(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FNOFIAJKGHK_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void PLBFNPFMJEL(::UnityEngine::UI::Text* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PLBFNPFMJEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::FJPHOODKIEN_1<::MoleMole::UISkinSetInfoWidgetController*>* KKPBJEEJLMH()
	{
		return ((::FJPHOODKIEN_1<::MoleMole::UISkinSetInfoWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_KKPBJEEJLMH_OFFSET))(this);
	}

	::System::Void NHJBGOGMFGP(::EFDJPODAPIJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EFDJPODAPIJ*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NHJBGOGMFGP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HOAJPHEPKPA(::FJPHOODKIEN_1<::MoleMole::UISkinSetInfoWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FJPHOODKIEN_1<::MoleMole::UISkinSetInfoWidgetController*>*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_HOAJPHEPKPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MKNIGHEELID(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_MKNIGHEELID_OFFSET))(this, HNKPIJBBEMN);
	}

	::EFDJPODAPIJ* HMCDMEEBGIA()
	{
		return ((::EFDJPODAPIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_HMCDMEEBGIA_OFFSET))(this);
	}

	::FBHGBBPGIDE* EPPJMOBOFJL()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_EPPJMOBOFJL_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ALPIPAKILLK_OFFSET))(this);
	}

	::BAMNBJMCMFE* OICNCGGFBOK()
	{
		return ((::BAMNBJMCMFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_OICNCGGFBOK_OFFSET))(this);
	}

	::System::Void GANADGDNJFL(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GANADGDNJFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JODBDDGHAAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_JODBDDGHAAJ_OFFSET))(this);
	}

	::System::Void IMOKEMBJGDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_IMOKEMBJGDH_OFFSET))(this);
	}

	::System::Void BAMLAPIEFJJ(::BAMNBJMCMFE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BAMNBJMCMFE*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_BAMLAPIEFJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_JBCIPGHCLLC_OFFSET))(this);
	}

	::UnityEngine::RectTransform* JFAPODIHLPH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_JFAPODIHLPH_OFFSET))(this);
	}

	::System::Void BPCLOOAKOHF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_BPCLOOAKOHF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void ECBKHPNNCNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ECBKHPNNCNN_OFFSET))(this);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void PLDNDNINIMM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PLDNDNINIMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJEPMMMFACP(::System::Int32 FADLNMJBHAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FJEPMMMFACP_OFFSET))(this, FADLNMJBHAD);
	}

	::JCDKDPFBJEG* PDEELPFLLKI()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PDEELPFLLKI_OFFSET))(this);
	}

	::System::Void BFNDDOHCFKD(::UnityEngine::UI::Extension::UIImgEventTrigger* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIImgEventTrigger*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_BFNDDOHCFKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* NPIEFMAOLGI()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NPIEFMAOLGI_OFFSET))(this);
	}

	::System::Void DENHNFDKGBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_DENHNFDKGBI_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Boolean HJJGHNIIOAH(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_HJJGHNIIOAH_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void LEEGCPGEBHI(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_LEEGCPGEBHI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MGLNBOBHIIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_MGLNBOBHIIB_OFFSET))(this);
	}

	::System::Void FKDGAOAJLDD(::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FKDGAOAJLDD_OFFSET))(this, IPHPHBNMFAM);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>* CCKBGBFCBPB()
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UITabBtn01RowWidgetController*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_CCKBGBFCBPB_OFFSET))(this);
	}

	::System::Void NOMOJJHHJLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NOMOJJHHJLK_OFFSET))(this);
	}

	::System::Void IGHCPIPPBEF(::System::Single OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_IGHCPIPPBEF_OFFSET))(this, OOFOCBNMLHG);
	}

	::UnityEngine::UI::Extension::UIImgEventTrigger* FBKPPPPOEEF()
	{
		return ((::UnityEngine::UI::Extension::UIImgEventTrigger*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_FBKPPPPOEEF_OFFSET))(this);
	}

	::System::Void EFKMHDHBNBD(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_EFKMHDHBNBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGEOCKBENEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NGEOCKBENEF_OFFSET))(this);
	}

	::System::Void ALLNHIBPCFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ALLNHIBPCFH_OFFSET))(this);
	}

	::System::Void BOFDGGKLOAD(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_BOFDGGKLOAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* DDDEJNKPPAP()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_DDDEJNKPPAP_OFFSET))(this);
	}

	::EBCLJGKEICM* JMPJEBKGPEA()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_JMPJEBKGPEA_OFFSET))(this);
	}

	::BAMNBJMCMFE* ODILOFABGCF()
	{
		return ((::BAMNBJMCMFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ODILOFABGCF_OFFSET))(this);
	}

	::System::Void PEKKFPJJIIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PEKKFPJJIIK_OFFSET))(this);
	}

	::System::Void OHGCOEILLGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_OHGCOEILLGF_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GLCLLDHIKGH()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GLCLLDHIKGH_OFFSET))(this);
	}

	::System::Void EEIOFLPCFLA(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_EEIOFLPCFLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* NCOIBPPAGMM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_NCOIBPPAGMM_OFFSET))(this);
	}

	::System::Void LFCPEFBJJHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_LFCPEFBJJHH_OFFSET))(this);
	}

	::System::Void PCEDIHHOPHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_PCEDIHHOPHF_OFFSET))(this);
	}

	::System::Void GGGFIJKJKMB(::BIKEIOMLFEL* ALCPNJJJANP)
	{
		return ((::System::Void(*)(::PVOID, ::BIKEIOMLFEL*))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_GGGFIJKJKMB_OFFSET))(this, ALCPNJJJANP);
	}

	::JCDKDPFBJEG* MPEKDMHFADH()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_MPEKDMHFADH_OFFSET))(this);
	}

	::System::Void ADNFCDBOFBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDMBCCAPNJJ_ADNFCDBOFBF_OFFSET))(this);
	}
};
