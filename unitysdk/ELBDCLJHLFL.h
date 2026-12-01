#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/DeviceType.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScreenOrientation.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class ConfigUIAdapt; }
namespace MoleMole { class DeviceAdaptData; }
namespace MoleMole { class DevicePhysicalData; }
namespace MoleMole { class DevicePhysicalPadingData; }
namespace MoleMole { class DeviceScreenAdaptProfile; }
namespace MoleMole { class GlobalPaddingData; }
namespace MoleMole { class UIAdaptData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }

#define ELBDCLJHLFL_ADGCHLPIKBJ_OFFSET UNITYSDK_OFFSET(0x17307E30)
#define ELBDCLJHLFL_AHCBLDMCCKC_OFFSET UNITYSDK_OFFSET(0x173071D0)
#define ELBDCLJHLFL_AHDFCPDNLHO_OFFSET UNITYSDK_OFFSET(0x17306B60)
#define ELBDCLJHLFL_AODKBPGANHE_OFFSET UNITYSDK_OFFSET(0x173082B0)
#define ELBDCLJHLFL_BBAFKCPOKNI_OFFSET UNITYSDK_OFFSET(0x17307610)
#define ELBDCLJHLFL_BCCKKCILIBE_OFFSET UNITYSDK_OFFSET(0x17308EB0)
#define ELBDCLJHLFL_BFMMEAGHPBL_OFFSET UNITYSDK_OFFSET(0x17307270)
#define ELBDCLJHLFL_BLGMGGFPMAA_OFFSET UNITYSDK_OFFSET(0x17308690)
#define ELBDCLJHLFL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x173074B0)
#define ELBDCLJHLFL_BPAJIEAIEGO_OFFSET UNITYSDK_OFFSET(0x173064E0)
#define ELBDCLJHLFL_CAEAIMGGLCG_OFFSET UNITYSDK_OFFSET(0x17307880)
#define ELBDCLJHLFL_DBAEBNKGACL_OFFSET UNITYSDK_OFFSET(0x17305CE0)
#define ELBDCLJHLFL_DIIMKDIHIFG_OFFSET UNITYSDK_OFFSET(0x17308170)
#define ELBDCLJHLFL_DKAFBHFNDLD_OFFSET UNITYSDK_OFFSET(0x17309E40)
#define ELBDCLJHLFL_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x17305780)
#define ELBDCLJHLFL_GAHEHBCMHGC_OFFSET UNITYSDK_OFFSET(0x17308FF0)
#define ELBDCLJHLFL_GCKHEDNIFOO_OFFSET UNITYSDK_OFFSET(0x17307540)
#define ELBDCLJHLFL_HBHBMMLBFOG_OFFSET UNITYSDK_OFFSET(0x17305A60)
#define ELBDCLJHLFL_HLHOGMEBELF_OFFSET UNITYSDK_OFFSET(0x17309790)
#define ELBDCLJHLFL_HNDGLOPJJJF_OFFSET UNITYSDK_OFFSET(0x1730A060)
#define ELBDCLJHLFL_HOBLPIDGHKF_OFFSET UNITYSDK_OFFSET(0x17308F30)
#define ELBDCLJHLFL_HPNKPPJHAAE_OFFSET UNITYSDK_OFFSET(0x17308B30)
#define ELBDCLJHLFL_IDJNIAEOJBK_OFFSET UNITYSDK_OFFSET(0x17309D40)
#define ELBDCLJHLFL_IEFMAIOAIOJ_OFFSET UNITYSDK_OFFSET(0x17306EA0)
#define ELBDCLJHLFL_IEJEHKALKJP_OFFSET UNITYSDK_OFFSET(0x17307BC0)
#define ELBDCLJHLFL_IFDDDKOLFGG_OFFSET UNITYSDK_OFFSET(0x17309570)
#define ELBDCLJHLFL_IMPFBFMJGHE_OFFSET UNITYSDK_OFFSET(0x17309170)
#define ELBDCLJHLFL_JAKCNEPOMOM_OFFSET UNITYSDK_OFFSET(0x17307670)
#define ELBDCLJHLFL_JOFKIMGPFLO_1_OFFSET UNITYSDK_OFFSET(0x17305D60)
#define ELBDCLJHLFL_JOFKIMGPFLO_OFFSET UNITYSDK_OFFSET(0x173060E0)
#define ELBDCLJHLFL_KCNALJGPHGL_1_OFFSET UNITYSDK_OFFSET(0x17307700)
#define ELBDCLJHLFL_KCNALJGPHGL_OFFSET UNITYSDK_OFFSET(0x17305520)
#define ELBDCLJHLFL_KEDNDKMPKKG_OFFSET UNITYSDK_OFFSET(0x17309AD0)
#define ELBDCLJHLFL_LFIAPHKCBJA_OFFSET UNITYSDK_OFFSET(0x17306700)
#define ELBDCLJHLFL_MDEJKGEDHMD_OFFSET UNITYSDK_OFFSET(0x17309870)
#define ELBDCLJHLFL_NAGALELKPHE_OFFSET UNITYSDK_OFFSET(0x17305470)
#define ELBDCLJHLFL_NIKLFFJIHKB_OFFSET UNITYSDK_OFFSET(0x173083E0)
#define ELBDCLJHLFL_NKICHBDPFFC_OFFSET UNITYSDK_OFFSET(0x17307B40)
#define ELBDCLJHLFL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17307300)
#define ELBDCLJHLFL_OANDOBHPBCK_OFFSET UNITYSDK_OFFSET(0x17307E90)
#define ELBDCLJHLFL_OJJKGOFMEOA_OFFSET UNITYSDK_OFFSET(0x17309C60)
#define ELBDCLJHLFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17305440)

inline static constexpr unsigned int ELBDCLJHLFL_TypeDefinitionIndex = 78036;

class ELBDCLJHLFL : public ::System::Object
{
public:
	static ::MoleMole::ConfigUIAdapt** StaticGet_AGLLOEECDCH()
	{
		return (::MoleMole::ConfigUIAdapt**)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x52F60);
	}
	static ::Il2CppArray<::UnityEngine::Rect>** StaticGet_ONOPFCFMFMC()
	{
		return (::Il2CppArray<::UnityEngine::Rect>**)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x52F68);
	}
	static ::System::String** StaticGet_ALMFEMAOIEK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x52F70);
	}
	static ::UnityEngine::ScreenOrientation* StaticGet_HBDFPEKHDAH()
	{
		return (::UnityEngine::ScreenOrientation*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14970);
	}
	static ::System::Single* StaticGet_IOICGINHDHE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14974);
	}
	static ::UnityEngine::DeviceType* StaticGet_JEDFDLNOGMM()
	{
		return (::UnityEngine::DeviceType*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14978);
	}
	static ::System::Nullable_1<::System::Boolean>* StaticGet_MDJAENCEOGI()
	{
		return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1497C);
	}
	static ::System::Boolean* StaticGet_FCELCMEFCLA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1497E);
	}
	static ::System::Boolean* StaticGet_PLBAMEHEICK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1497F);
	}
	static ::UnityEngine::Rect* StaticGet_DMDBFIEEKEI()
	{
		return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14980);
	}
	static ::MoleMole::Vector2Int* StaticGet_AMKAOJOJPKB()
	{
		return (::MoleMole::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14990);
	}
	static ::System::Nullable_1<::System::Boolean>* StaticGet_PMHJDLIHDKO()
	{
		return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x14998);
	}
	static ::System::Boolean* StaticGet_BFHCFIMGPDK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1499A);
	}
	static ::System::Boolean* StaticGet_JNLFAJACIAD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1499B);
	}
	static ::System::Boolean* StaticGet_KPOPHGAGEFF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ELBDCLJHLFL_TypeDefinitionIndex)->GetStaticField(0x1499C);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL__CCTOR_OFFSET))();
	}

	static ::System::Boolean NAGALELKPHE(::UnityEngine::Rect GCEFPOHCPDB, ::System::Int32 JIKNLBAOJIL, ::System::Int32 JMOGHKHDPCP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_NAGALELKPHE_OFFSET))(GCEFPOHCPDB, JIKNLBAOJIL, JMOGHKHDPCP);
	}

	static ::System::Boolean KCNALJGPHGL(::MoleMole::DeviceScreenAdaptProfile*& IOEADNCNIDD)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceScreenAdaptProfile*&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_KCNALJGPHGL_OFFSET))(IOEADNCNIDD);
	}

	static ::MoleMole::DeviceAdaptData* JOFKIMGPFLO(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DeviceAdaptData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_JOFKIMGPFLO_OFFSET))(LGDHAIMDKLM);
	}

	static ::System::Void BPAJIEAIEGO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BPAJIEAIEGO_OFFSET))();
	}

	static ::MoleMole::DeviceAdaptData* JOFKIMGPFLO_1(::System::String* LGDHAIMDKLM, ::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF, ::MoleMole::DeviceScreenAdaptProfile*& BPGIGJPPBAG)
	{
		return ((::MoleMole::DeviceAdaptData*(*)(::System::String*, ::System::Int32, ::System::Int32, ::MoleMole::DeviceScreenAdaptProfile*&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_JOFKIMGPFLO_1_OFFSET))(LGDHAIMDKLM, PBOBGKAANBB, EHADDBLCBOF, BPGIGJPPBAG);
	}

	static ::MoleMole::GlobalPaddingData* AHDFCPDNLHO(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::GlobalPaddingData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_AHDFCPDNLHO_OFFSET))(LGDHAIMDKLM);
	}

	static ::System::Boolean IEFMAIOAIOJ(::MoleMole::DeviceAdaptData* PHHDCIKMJBO, ::UnityEngine::Rect AMLOLCFAAFH, ::System::Int32 JIKNLBAOJIL, ::System::Int32 JMOGHKHDPCP, ::UnityEngine::ScreenOrientation& LCJIGALCBIK)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceAdaptData*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::UnityEngine::ScreenOrientation&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_IEFMAIOAIOJ_OFFSET))(PHHDCIKMJBO, AMLOLCFAAFH, JIKNLBAOJIL, JMOGHKHDPCP, LCJIGALCBIK);
	}

	static ::System::Boolean BFMMEAGHPBL(::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BFMMEAGHPBL_OFFSET))(BBADICMMADC);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Single GCKHEDNIFOO(::System::Single ENPMJIKPLGH, ::System::Single NIJEPNJDAEI, ::System::Int32 CMCDGJEEJJB)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_GCKHEDNIFOO_OFFSET))(ENPMJIKPLGH, NIJEPNJDAEI, CMCDGJEEJJB);
	}

	static ::System::Boolean BBAFKCPOKNI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BBAFKCPOKNI_OFFSET))();
	}

	static ::System::Void JAKCNEPOMOM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_JAKCNEPOMOM_OFFSET))();
	}

	static ::System::Boolean KCNALJGPHGL_1(::MoleMole::DeviceScreenAdaptProfile*& IOEADNCNIDD, ::UnityEngine::ScreenOrientation& LCJIGALCBIK)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceScreenAdaptProfile*&, ::UnityEngine::ScreenOrientation&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_KCNALJGPHGL_1_OFFSET))(IOEADNCNIDD, LCJIGALCBIK);
	}

	static ::UnityEngine::Vector2 NKICHBDPFFC(::UnityEngine::Vector2 BPIGIKPOLBI, ::UnityEngine::Vector2 KDNDEDMBGLG)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_NKICHBDPFFC_OFFSET))(BPIGIKPOLBI, KDNDEDMBGLG);
	}

	static ::UnityEngine::DeviceType IEJEHKALKJP(::System::Boolean BBADICMMADC)
	{
		return ((::UnityEngine::DeviceType(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_IEJEHKALKJP_OFFSET))(BBADICMMADC);
	}

	static ::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_DNKLELMMKMA_OFFSET))();
	}

	static ::System::Boolean ADGCHLPIKBJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_ADGCHLPIKBJ_OFFSET))();
	}

	static ::MoleMole::UIAdaptData* OANDOBHPBCK(::System::String* EJAGKCPAINJ, ::OLIJFPDENGI ONMDOGICFLB)
	{
		return ((::MoleMole::UIAdaptData*(*)(::System::String*, ::OLIJFPDENGI))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_OANDOBHPBCK_OFFSET))(EJAGKCPAINJ, ONMDOGICFLB);
	}

	static ::System::Boolean CAEAIMGGLCG(::MoleMole::DeviceScreenAdaptProfile* IOEADNCNIDD, ::UnityEngine::ScreenOrientation LCJIGALCBIK)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceScreenAdaptProfile*, ::UnityEngine::ScreenOrientation))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_CAEAIMGGLCG_OFFSET))(IOEADNCNIDD, LCJIGALCBIK);
	}

	static ::System::Void AODKBPGANHE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_AODKBPGANHE_OFFSET))();
	}

	static ::System::Boolean DIIMKDIHIFG(::MoleMole::DeviceScreenAdaptProfile* IOEADNCNIDD, ::UnityEngine::ScreenOrientation LCJIGALCBIK, ::UnityEngine::ScreenOrientation& NGKGJCJPHNN)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceScreenAdaptProfile*, ::UnityEngine::ScreenOrientation, ::UnityEngine::ScreenOrientation&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_DIIMKDIHIFG_OFFSET))(IOEADNCNIDD, LCJIGALCBIK, NGKGJCJPHNN);
	}

	static ::MoleMole::DevicePhysicalData* HPNKPPJHAAE(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DevicePhysicalData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_HPNKPPJHAAE_OFFSET))(LGDHAIMDKLM);
	}

	static ::UnityEngine::Vector2 BCCKKCILIBE(::UnityEngine::Vector2 CPBDNGKENPA, ::UnityEngine::Vector2 KDNDEDMBGLG)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BCCKKCILIBE_OFFSET))(CPBDNGKENPA, KDNDEDMBGLG);
	}

	static ::System::Single HOBLPIDGHKF(::System::Single FBDIKHBMGKE, ::System::Single NIJEPNJDAEI, ::System::Int32 CMCDGJEEJJB)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_HOBLPIDGHKF_OFFSET))(FBDIKHBMGKE, NIJEPNJDAEI, CMCDGJEEJJB);
	}

	static ::System::Void GAHEHBCMHGC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_GAHEHBCMHGC_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::DevicePhysicalPadingData* IMPFBFMJGHE(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DevicePhysicalPadingData*(*)(::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_IMPFBFMJGHE_OFFSET))(LGDHAIMDKLM);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean LFIAPHKCBJA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ELBDCLJHLFL_LFIAPHKCBJA_OFFSET))();
	}

	static ::UnityEngine::Vector2 HLHOGMEBELF(::System::Single PBOBGKAANBB, ::System::Single EHADDBLCBOF, ::System::Boolean BBADICMMADC)
	{
		return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_HLHOGMEBELF_OFFSET))(PBOBGKAANBB, EHADDBLCBOF, BBADICMMADC);
	}

	static ::MoleMole::UIAdaptData* MDEJKGEDHMD(::System::String* EJAGKCPAINJ, ::OLIJFPDENGI ONMDOGICFLB)
	{
		return ((::MoleMole::UIAdaptData*(*)(::System::String*, ::OLIJFPDENGI))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_MDEJKGEDHMD_OFFSET))(EJAGKCPAINJ, ONMDOGICFLB);
	}

	static ::System::Boolean DBAEBNKGACL(::System::String* LGDHAIMDKLM)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_DBAEBNKGACL_OFFSET))(LGDHAIMDKLM);
	}

	static ::System::Void IFDDDKOLFGG(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_IFDDDKOLFGG_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::Il2CppArray<::UnityEngine::Rect>* NIKLFFJIHKB(::MoleMole::Vector2Int& JJBBCLOIHFH)
	{
		return ((::Il2CppArray<::UnityEngine::Rect>*(*)(::MoleMole::Vector2Int&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_NIKLFFJIHKB_OFFSET))(JJBBCLOIHFH);
	}

	static ::System::Boolean BLGMGGFPMAA(::MoleMole::DeviceScreenAdaptProfile* IOEADNCNIDD, ::UnityEngine::ScreenOrientation LCJIGALCBIK, ::Il2CppArray<::UnityEngine::Rect>* PGOLDBLAIBA, ::UnityEngine::Rect AMLOLCFAAFH, ::System::Int32 JIKNLBAOJIL, ::System::Int32 JMOGHKHDPCP, ::UnityEngine::ScreenOrientation& NGKGJCJPHNN)
	{
		return ((::System::Boolean(*)(::MoleMole::DeviceScreenAdaptProfile*, ::UnityEngine::ScreenOrientation, ::Il2CppArray<::UnityEngine::Rect>*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::UnityEngine::ScreenOrientation&))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_BLGMGGFPMAA_OFFSET))(IOEADNCNIDD, LCJIGALCBIK, PGOLDBLAIBA, AMLOLCFAAFH, JIKNLBAOJIL, JMOGHKHDPCP, NGKGJCJPHNN);
	}

	static ::System::Boolean OJJKGOFMEOA(::UnityEngine::Camera* LPCGOFLANME, ::System::Boolean BBADICMMADC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_OJJKGOFMEOA_OFFSET))(LPCGOFLANME, BBADICMMADC);
	}

	static ::System::String* HBHBMMLBFOG(::System::Boolean BBADICMMADC)
	{
		return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_HBHBMMLBFOG_OFFSET))(BBADICMMADC);
	}

	static ::System::Int32 KEDNDKMPKKG(::UnityEngine::Rect CEDDPHALJEK, ::System::Int32 JIKNLBAOJIL, ::System::Int32 JMOGHKHDPCP)
	{
		return ((::System::Int32(*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_KEDNDKMPKKG_OFFSET))(CEDDPHALJEK, JIKNLBAOJIL, JMOGHKHDPCP);
	}

	static ::UnityEngine::Rect AHCBLDMCCKC(::UnityEngine::Rect GCEFPOHCPDB, ::System::Single LIHNGPLFJNK, ::System::Single DHMAMFKCDDL)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_AHCBLDMCCKC_OFFSET))(GCEFPOHCPDB, LIHNGPLFJNK, DHMAMFKCDDL);
	}

	static ::System::Void IDJNIAEOJBK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_IDJNIAEOJBK_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void DKAFBHFNDLD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_DKAFBHFNDLD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single HNDGLOPJJJF(::System::Single ENPMJIKPLGH, ::System::Boolean EBLANLPODKA)
	{
		return ((::System::Single(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ELBDCLJHLFL_HNDGLOPJJJF_OFFSET))(ENPMJIKPLGH, EBLANLPODKA);
	}
};
