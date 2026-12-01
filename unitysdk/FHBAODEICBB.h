#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Interaction/AxisSign.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CBAJCOHGFKA.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/FPFPDIFCDPM.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/GKGJNMHFCOF.h"
#include "unitysdk/HLGMHEFKLCD.h"
#include "unitysdk/ILEEADDBLHM.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Transform; }

#define FHBAODEICBB_AAJFPGMKOPB_1_OFFSET UNITYSDK_OFFSET(0x1775A320)
#define FHBAODEICBB_AAJFPGMKOPB_OFFSET UNITYSDK_OFFSET(0x17756E00)
#define FHBAODEICBB_ALOLOGKFPKF_OFFSET UNITYSDK_OFFSET(0x17754EC0)
#define FHBAODEICBB_BFLFENOLHEC_OFFSET UNITYSDK_OFFSET(0x17758160)
#define FHBAODEICBB_BJHBDOFOGPA_OFFSET UNITYSDK_OFFSET(0x17756750)
#define FHBAODEICBB_BPOFHICFKLM_OFFSET UNITYSDK_OFFSET(0x177542D0)
#define FHBAODEICBB_CFLLGHMICDF_1_OFFSET UNITYSDK_OFFSET(0x17757B30)
#define FHBAODEICBB_CFLLGHMICDF_OFFSET UNITYSDK_OFFSET(0x17756810)
#define FHBAODEICBB_CKDPGPKAGNB_OFFSET UNITYSDK_OFFSET(0x17756630)
#define FHBAODEICBB_DMJCLKHKLLA_OFFSET UNITYSDK_OFFSET(0x17756FF0)
#define FHBAODEICBB_DPBJEDBDKLE_1_OFFSET UNITYSDK_OFFSET(0x1775A940)
#define FHBAODEICBB_DPBJEDBDKLE_OFFSET UNITYSDK_OFFSET(0x1775A0B0)
#define FHBAODEICBB_EPGDPKGFLCF_1_OFFSET UNITYSDK_OFFSET(0x17754410)
#define FHBAODEICBB_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x17756A00)
#define FHBAODEICBB_EPIDHPLFAON_OFFSET UNITYSDK_OFFSET(0x17759620)
#define FHBAODEICBB_FACLPINAGAN_1_OFFSET UNITYSDK_OFFSET(0x17756A80)
#define FHBAODEICBB_FACLPINAGAN_OFFSET UNITYSDK_OFFSET(0x17754620)
#define FHBAODEICBB_FHMHDNDKHDH_OFFSET UNITYSDK_OFFSET(0x17759A90)
#define FHBAODEICBB_GDKAPIGDHDE_OFFSET UNITYSDK_OFFSET(0x17756200)
#define FHBAODEICBB_GMGHEOOKDFG_1_OFFSET UNITYSDK_OFFSET(0x17756460)
#define FHBAODEICBB_GMGHEOOKDFG_OFFSET UNITYSDK_OFFSET(0x17757650)
#define FHBAODEICBB_GOIBPFJNHLO_OFFSET UNITYSDK_OFFSET(0x1775AA20)
#define FHBAODEICBB_HCLOLNLBKEK_OFFSET UNITYSDK_OFFSET(0x17755EC0)
#define FHBAODEICBB_HDOFJJMMHMI_1_OFFSET UNITYSDK_OFFSET(0x17757470)
#define FHBAODEICBB_HDOFJJMMHMI_2_OFFSET UNITYSDK_OFFSET(0x1775A7F0)
#define FHBAODEICBB_HDOFJJMMHMI_3_OFFSET UNITYSDK_OFFSET(0x177574F0)
#define FHBAODEICBB_HDOFJJMMHMI_OFFSET UNITYSDK_OFFSET(0x17757170)
#define FHBAODEICBB_HHAIBLHJKCA_OFFSET UNITYSDK_OFFSET(0x177587F0)
#define FHBAODEICBB_HLLFGIJCDHN_OFFSET UNITYSDK_OFFSET(0x17754C30)
#define FHBAODEICBB_HMMKEALNPBO_OFFSET UNITYSDK_OFFSET(0x17759850)
#define FHBAODEICBB_IAPDJMDBJMM_OFFSET UNITYSDK_OFFSET(0x17757740)
#define FHBAODEICBB_ICOHHDDDFPE_OFFSET UNITYSDK_OFFSET(0x177560C0)
#define FHBAODEICBB_INPBCIGOIIA_1_OFFSET UNITYSDK_OFFSET(0x17755530)
#define FHBAODEICBB_INPBCIGOIIA_OFFSET UNITYSDK_OFFSET(0x17755460)
#define FHBAODEICBB_KIABKJEMGJN_OFFSET UNITYSDK_OFFSET(0x17757A00)
#define FHBAODEICBB_KIPBOJJPADH_1_OFFSET UNITYSDK_OFFSET(0x17759700)
#define FHBAODEICBB_KIPBOJJPADH_OFFSET UNITYSDK_OFFSET(0x17757E40)
#define FHBAODEICBB_MAKIFPLLFAP_1_OFFSET UNITYSDK_OFFSET(0x1775A730)
#define FHBAODEICBB_MAKIFPLLFAP_OFFSET UNITYSDK_OFFSET(0x17756930)
#define FHBAODEICBB_NABLDENNGMM_OFFSET UNITYSDK_OFFSET(0x17754B70)
#define FHBAODEICBB_NFOGNGKMBMF_OFFSET UNITYSDK_OFFSET(0x17755130)
#define FHBAODEICBB_NMMIOEAPDIG_1_OFFSET UNITYSDK_OFFSET(0x17754780)
#define FHBAODEICBB_NMMIOEAPDIG_2_OFFSET UNITYSDK_OFFSET(0x17756D00)
#define FHBAODEICBB_NMMIOEAPDIG_3_OFFSET UNITYSDK_OFFSET(0x17758260)
#define FHBAODEICBB_NMMIOEAPDIG_4_OFFSET UNITYSDK_OFFSET(0x17758910)
#define FHBAODEICBB_NMMIOEAPDIG_5_OFFSET UNITYSDK_OFFSET(0x17759230)
#define FHBAODEICBB_NMMIOEAPDIG_OFFSET UNITYSDK_OFFSET(0x17756370)
#define FHBAODEICBB_OBEIKFDMACF_OFFSET UNITYSDK_OFFSET(0x177586A0)
#define FHBAODEICBB_OEKLJGKDCFM_OFFSET UNITYSDK_OFFSET(0x177584E0)
#define FHBAODEICBB_OGGOHHFBBMK_OFFSET UNITYSDK_OFFSET(0x17757890)
#define FHBAODEICBB_OIBGJOIHJEC_OFFSET UNITYSDK_OFFSET(0x17755CE0)
#define FHBAODEICBB_PFNHGPFCJCD_1_OFFSET UNITYSDK_OFFSET(0x17754F70)
#define FHBAODEICBB_PFNHGPFCJCD_2_OFFSET UNITYSDK_OFFSET(0x177551F0)
#define FHBAODEICBB_PFNHGPFCJCD_3_OFFSET UNITYSDK_OFFSET(0x17755840)
#define FHBAODEICBB_PFNHGPFCJCD_4_OFFSET UNITYSDK_OFFSET(0x17757D00)
#define FHBAODEICBB_PFNHGPFCJCD_5_OFFSET UNITYSDK_OFFSET(0x17759370)
#define FHBAODEICBB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x17754D60)
#define FHBAODEICBB_PFOICKKMECA_OFFSET UNITYSDK_OFFSET(0x17758FF0)
#define FHBAODEICBB_PGKEIIEAKOH_OFFSET UNITYSDK_OFFSET(0x17755BA0)
#define FHBAODEICBB_PIHILOBJBIC_1_OFFSET UNITYSDK_OFFSET(0x17757930)
#define FHBAODEICBB_PIHILOBJBIC_OFFSET UNITYSDK_OFFSET(0x177543A0)
#define FHBAODEICBB_PJODFDBABJH_OFFSET UNITYSDK_OFFSET(0x17758DA0)
#define FHBAODEICBB_PLFACEDHHPO_1_OFFSET UNITYSDK_OFFSET(0x17759510)
#define FHBAODEICBB_PLFACEDHHPO_OFFSET UNITYSDK_OFFSET(0x17754A60)

inline static constexpr unsigned int FHBAODEICBB_TypeDefinitionIndex = 64430;

class FHBAODEICBB : public ::System::Object
{
public:
	static ::UnityEngine::Vector2 BPOFHICFKLM(::UnityEngine::Vector3 LIAKPCCGNHN, ::UnityEngine::Vector3& JFAIHMOFIDD, ::UnityEngine::Vector3& FBHJNLBHNFC, ::UnityEngine::Vector3& EJGDFKJJNEA)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_BPOFHICFKLM_OFFSET))(LIAKPCCGNHN, JFAIHMOFIDD, FBHJNLBHNFC, EJGDFKJJNEA);
	}

	static ::System::Boolean PIHILOBJBIC(::UnityEngine::Vector2& JOMFADIEDAC, ::ILEEADDBLHM& CIBLPIIGBOP)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::ILEEADDBLHM&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PIHILOBJBIC_OFFSET))(JOMFADIEDAC, CIBLPIIGBOP);
	}

	static ::CBAJCOHGFKA FACLPINAGAN(::CBAJCOHGFKA CIBLPIIGBOP, ::UnityEngine::Matrix4x4& PEGMHCFPKBJ)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + FHBAODEICBB_FACLPINAGAN_OFFSET))(CIBLPIIGBOP, PEGMHCFPKBJ);
	}

	static ::System::Boolean PLFACEDHHPO(::UnityEngine::Vector2& IGDNEEGOLAH, ::UnityEngine::Vector2& KBJPNLFNMLN, ::System::Single& BEAFEEGJMHC, ::UnityEngine::Vector2& GLDKDFONAOI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PLFACEDHHPO_OFFSET))(IGDNEEGOLAH, KBJPNLFNMLN, BEAFEEGJMHC, GLDKDFONAOI);
	}

	static ::System::Boolean HLLFGIJCDHN(::Foundation::Unreal::FTransform PCFDCCAFEGO, ::Foundation::Unreal::FTransform& MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FTransform, ::Foundation::Unreal::FTransform&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HLLFGIJCDHN_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Boolean PFNHGPFCJCD(::Il2CppArray<::UnityEngine::Vector3>*& NGGLKGKPNLJ)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_OFFSET))(NGGLKGKPNLJ);
	}

	static ::System::Boolean PFNHGPFCJCD_1(::Foundation::Unreal::FTransform CBDMOGKMJNH)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_1_OFFSET))(CBDMOGKMJNH);
	}

	static ::System::Boolean PFNHGPFCJCD_2(::Foundation::Unreal::FTransform3D CBDMOGKMJNH)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_2_OFFSET))(CBDMOGKMJNH);
	}

	static ::HLGMHEFKLCD INPBCIGOIIA(::HLGMHEFKLCD& DEJCAEEBFLE, ::UnityEngine::Plane& IGHNLMBAJME)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD&, ::UnityEngine::Plane&))((::PBYTE)hIl2Cpp + FHBAODEICBB_INPBCIGOIIA_OFFSET))(DEJCAEEBFLE, IGHNLMBAJME);
	}

	static ::CBAJCOHGFKA INPBCIGOIIA_1(::CBAJCOHGFKA& GAHPFENCJKO, ::UnityEngine::Plane& IGHNLMBAJME)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA&, ::UnityEngine::Plane&))((::PBYTE)hIl2Cpp + FHBAODEICBB_INPBCIGOIIA_1_OFFSET))(GAHPFENCJKO, IGHNLMBAJME);
	}

	static ::System::Boolean PFNHGPFCJCD_3(::FPFPDIFCDPM CKHPJEKCENB)
	{
		return ((::System::Boolean(*)(::FPFPDIFCDPM))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_3_OFFSET))(CKHPJEKCENB);
	}

	static ::FPFPDIFCDPM OIBGJOIHJEC(::FPFPDIFCDPM HLDNBFOIADE, ::System::Single& MJDFIFLLDFH)
	{
		return ((::FPFPDIFCDPM(*)(::FPFPDIFCDPM, ::System::Single&))((::PBYTE)hIl2Cpp + FHBAODEICBB_OIBGJOIHJEC_OFFSET))(HLDNBFOIADE, MJDFIFLLDFH);
	}

	static ::UnityEngine::Matrix4x4 HCLOLNLBKEK(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::UnityEngine::Matrix4x4(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_HCLOLNLBKEK_OFFSET))(PNELJAENIJC);
	}

	static ::System::Single NABLDENNGMM(::UnityEngine::Vector2& IGDNEEGOLAH, ::UnityEngine::Vector2& KBJPNLFNMLN, ::UnityEngine::Vector2& JOMFADIEDAC)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NABLDENNGMM_OFFSET))(IGDNEEGOLAH, KBJPNLFNMLN, JOMFADIEDAC);
	}

	static ::System::Boolean ICOHHDDDFPE(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::System::Boolean(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_ICOHHDDDFPE_OFFSET))(PNELJAENIJC);
	}

	static ::HLGMHEFKLCD NMMIOEAPDIG(::HLGMHEFKLCD FAPFMOHKPMI, ::UnityEngine::Quaternion& GPFCLIJHAMB, ::UnityEngine::Vector3& ACCKFFFJGPO)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_OFFSET))(FAPFMOHKPMI, GPFCLIJHAMB, ACCKFFFJGPO);
	}

	static ::UnityEngine::Plane CKDPGPKAGNB(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::UnityEngine::Plane(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_CKDPGPKAGNB_OFFSET))(PNELJAENIJC);
	}

	static ::System::Boolean BJHBDOFOGPA(::UnityEngine::Vector2& JOMFADIEDAC, ::UnityEngine::Vector2& BLBCOPPEGPJ, ::UnityEngine::Vector2& KFJADFNKJFJ, ::System::Single& NCPKCFOBIBG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single&))((::PBYTE)hIl2Cpp + FHBAODEICBB_BJHBDOFOGPA_OFFSET))(JOMFADIEDAC, BLBCOPPEGPJ, KFJADFNKJFJ, NCPKCFOBIBG);
	}

	static ::CBAJCOHGFKA NMMIOEAPDIG_1(::CBAJCOHGFKA CIBLPIIGBOP, ::UnityEngine::Matrix4x4& PEGMHCFPKBJ)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_1_OFFSET))(CIBLPIIGBOP, PEGMHCFPKBJ);
	}

	static ::CBAJCOHGFKA CFLLGHMICDF(::CBAJCOHGFKA CIBLPIIGBOP, ::CLLNGBLDAAB& PNELJAENIJC)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + FHBAODEICBB_CFLLGHMICDF_OFFSET))(CIBLPIIGBOP, PNELJAENIJC);
	}

	static ::System::Boolean MAKIFPLLFAP(::UnityEngine::Quaternion PCFDCCAFEGO, ::UnityEngine::Quaternion MDIDIAOPKEI, ::System::Single IGANPKHBDNG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single))((::PBYTE)hIl2Cpp + FHBAODEICBB_MAKIFPLLFAP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, IGANPKHBDNG);
	}

	static ::System::Boolean EPGDPKGFLCF(::GKGJNMHFCOF GOPGFMPGLAA, ::UnityEngine::Vector2& JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::GKGJNMHFCOF, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_EPGDPKGFLCF_OFFSET))(GOPGFMPGLAA, JOMFADIEDAC);
	}

	static ::HLGMHEFKLCD FACLPINAGAN_1(::HLGMHEFKLCD FAPFMOHKPMI, ::UnityEngine::Matrix4x4& PEGMHCFPKBJ)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + FHBAODEICBB_FACLPINAGAN_1_OFFSET))(FAPFMOHKPMI, PEGMHCFPKBJ);
	}

	static ::Foundation::Unreal::FTransform AAJFPGMKOPB(::Foundation::Unreal::FTransform& FHDPAHBDHJP, ::Foundation::Unreal::FTransform& OBJAIONDPDN)
	{
		return ((::Foundation::Unreal::FTransform(*)(::Foundation::Unreal::FTransform&, ::Foundation::Unreal::FTransform&))((::PBYTE)hIl2Cpp + FHBAODEICBB_AAJFPGMKOPB_OFFSET))(FHDPAHBDHJP, OBJAIONDPDN);
	}

	static ::System::Boolean HDOFJJMMHMI(::ILEEADDBLHM& CIBLPIIGBOP, ::GKGJNMHFCOF& ICDLPGDEDKM)
	{
		return ((::System::Boolean(*)(::ILEEADDBLHM&, ::GKGJNMHFCOF&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HDOFJJMMHMI_OFFSET))(CIBLPIIGBOP, ICDLPGDEDKM);
	}

	static ::System::Boolean HDOFJJMMHMI_1(::System::Single& KMDLAFBEIKG, ::UnityEngine::Vector2& AFGHINBGEDA, ::System::Single& EJMGNAIHGAC, ::UnityEngine::Vector2& NDJHFGLAIMO)
	{
		return ((::System::Boolean(*)(::System::Single&, ::UnityEngine::Vector2&, ::System::Single&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HDOFJJMMHMI_1_OFFSET))(KMDLAFBEIKG, AFGHINBGEDA, EJMGNAIHGAC, NDJHFGLAIMO);
	}

	static ::UnityEngine::Vector3 GMGHEOOKDFG(::UnityEngine::Vector3 JOMFADIEDAC, ::Foundation::Unreal::FTransform& CBDMOGKMJNH)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::Foundation::Unreal::FTransform&))((::PBYTE)hIl2Cpp + FHBAODEICBB_GMGHEOOKDFG_OFFSET))(JOMFADIEDAC, CBDMOGKMJNH);
	}

	static ::HLGMHEFKLCD NMMIOEAPDIG_2(::HLGMHEFKLCD FAPFMOHKPMI, ::UnityEngine::Matrix4x4& PEGMHCFPKBJ)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_2_OFFSET))(FAPFMOHKPMI, PEGMHCFPKBJ);
	}

	static ::Foundation::Unreal::FTransform IAPDJMDBJMM(::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::Foundation::Unreal::FTransform(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FHBAODEICBB_IAPDJMDBJMM_OFFSET))(CBDMOGKMJNH);
	}

	static ::System::Boolean OGGOHHFBBMK(::UnityEngine::Vector2& JOMFADIEDAC, ::UnityEngine::Vector2& BLBCOPPEGPJ, ::System::Single& HCBPONPBMIP, ::System::Single& BJEGMKDDMHC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + FHBAODEICBB_OGGOHHFBBMK_OFFSET))(JOMFADIEDAC, BLBCOPPEGPJ, HCBPONPBMIP, BJEGMKDDMHC);
	}

	static ::System::Boolean PIHILOBJBIC_1(::UnityEngine::Vector2& JOMFADIEDAC, ::GKGJNMHFCOF& ICDLPGDEDKM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::GKGJNMHFCOF&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PIHILOBJBIC_1_OFFSET))(JOMFADIEDAC, ICDLPGDEDKM);
	}

	static ::UnityEngine::Plane KIABKJEMGJN(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::UnityEngine::Plane(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_KIABKJEMGJN_OFFSET))(PNELJAENIJC);
	}

	static ::HLGMHEFKLCD CFLLGHMICDF_1(::HLGMHEFKLCD FAPFMOHKPMI, ::CLLNGBLDAAB& PNELJAENIJC)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + FHBAODEICBB_CFLLGHMICDF_1_OFFSET))(FAPFMOHKPMI, PNELJAENIJC);
	}

	static ::System::Boolean PFNHGPFCJCD_4(::UnityEngine::Bounds MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_4_OFFSET))(MDIDIAOPKEI);
	}

	static ::ILEEADDBLHM KIPBOJJPADH(::CBAJCOHGFKA GAHPFENCJKO, ::UnityEngine::Vector3& JFAIHMOFIDD, ::UnityEngine::Vector3& FBHJNLBHNFC, ::UnityEngine::Vector3& EJGDFKJJNEA)
	{
		return ((::ILEEADDBLHM(*)(::CBAJCOHGFKA, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_KIPBOJJPADH_OFFSET))(GAHPFENCJKO, JFAIHMOFIDD, FBHJNLBHNFC, EJGDFKJJNEA);
	}

	static ::UnityEngine::Vector3 BFLFENOLHEC(::MoleMole::Interaction::AxisSign DFAGPDKEHCL)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Interaction::AxisSign))((::PBYTE)hIl2Cpp + FHBAODEICBB_BFLFENOLHEC_OFFSET))(DFAGPDKEHCL);
	}

	static ::CBAJCOHGFKA NMMIOEAPDIG_3(::CBAJCOHGFKA CIBLPIIGBOP, ::UnityEngine::Quaternion& GPFCLIJHAMB, ::UnityEngine::Vector3& ACCKFFFJGPO)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_3_OFFSET))(CIBLPIIGBOP, GPFCLIJHAMB, ACCKFFFJGPO);
	}

	static ::System::Boolean OBEIKFDMACF(::Foundation::Unreal::FTransform CBDMOGKMJNH)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FTransform))((::PBYTE)hIl2Cpp + FHBAODEICBB_OBEIKFDMACF_OFFSET))(CBDMOGKMJNH);
	}

	static ::System::Boolean ALOLOGKFPKF(::UnityEngine::Vector3 DHEOKKDCKGL)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FHBAODEICBB_ALOLOGKFPKF_OFFSET))(DHEOKKDCKGL);
	}

	static ::UnityEngine::Plane HHAIBLHJKCA(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::UnityEngine::Plane(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_HHAIBLHJKCA_OFFSET))(PNELJAENIJC);
	}

	static ::UnityEngine::Vector3 GMGHEOOKDFG_1(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3& ACCKFFFJGPO, ::UnityEngine::Quaternion& GPFCLIJHAMB, ::System::Single& NHMAGAIEOOO)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single&))((::PBYTE)hIl2Cpp + FHBAODEICBB_GMGHEOOKDFG_1_OFFSET))(JOMFADIEDAC, ACCKFFFJGPO, GPFCLIJHAMB, NHMAGAIEOOO);
	}

	static ::UnityEngine::Bounds NMMIOEAPDIG_4(::UnityEngine::Bounds NEOGDCAGDAP, ::UnityEngine::Matrix4x4& HFGKBJBDBAO)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_4_OFFSET))(NEOGDCAGDAP, HFGKBJBDBAO);
	}

	static ::System::Single PFOICKKMECA(::MoleMole::Interaction::AxisSign NNCJCNBDIDA, ::UnityEngine::BoxCollider*& AFBMDEAGFPL)
	{
		return ((::System::Single(*)(::MoleMole::Interaction::AxisSign, ::UnityEngine::BoxCollider*&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFOICKKMECA_OFFSET))(NNCJCNBDIDA, AFBMDEAGFPL);
	}

	static ::Foundation::Unreal::FTransform NMMIOEAPDIG_5(::CLLNGBLDAAB PNELJAENIJC)
	{
		return ((::Foundation::Unreal::FTransform(*)(::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_NMMIOEAPDIG_5_OFFSET))(PNELJAENIJC);
	}

	static ::System::Boolean PFNHGPFCJCD_5(::UnityEngine::Plane HLDNBFOIADE)
	{
		return ((::System::Boolean(*)(::UnityEngine::Plane))((::PBYTE)hIl2Cpp + FHBAODEICBB_PFNHGPFCJCD_5_OFFSET))(HLDNBFOIADE);
	}

	static ::System::Boolean PGKEIIEAKOH(::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single PMPIOINMBNI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FHBAODEICBB_PGKEIIEAKOH_OFFSET))(DLKFGBDLMKG, PMPIOINMBNI);
	}

	static ::UnityEngine::Quaternion DMJCLKHKLLA(::UnityEngine::Quaternion KNIJMGMHKNA, ::UnityEngine::Quaternion GPMPDIGCOMM)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FHBAODEICBB_DMJCLKHKLLA_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::System::Boolean PLFACEDHHPO_1(::UnityEngine::Vector2& IGDNEEGOLAH, ::UnityEngine::Vector2& KBJPNLFNMLN, ::UnityEngine::Vector2& GLDKDFONAOI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_PLFACEDHHPO_1_OFFSET))(IGDNEEGOLAH, KBJPNLFNMLN, GLDKDFONAOI);
	}

	static ::GKGJNMHFCOF KIPBOJJPADH_1(::HLGMHEFKLCD FAPFMOHKPMI, ::UnityEngine::Vector3& JFAIHMOFIDD, ::UnityEngine::Vector3& FBHJNLBHNFC, ::UnityEngine::Vector3& EJGDFKJJNEA)
	{
		return ((::GKGJNMHFCOF(*)(::HLGMHEFKLCD, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_KIPBOJJPADH_1_OFFSET))(FAPFMOHKPMI, JFAIHMOFIDD, FBHJNLBHNFC, EJGDFKJJNEA);
	}

	static ::UnityEngine::Vector3 HMMKEALNPBO(::UnityEngine::Vector3 CPMPJPMLDEK, ::UnityEngine::Vector3& LFCMKBJBELB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HMMKEALNPBO_OFFSET))(CPMPJPMLDEK, LFCMKBJBELB);
	}

	static ::System::Boolean FHMHDNDKHDH(::UnityEngine::Vector3& IGBMBELCJKH, ::UnityEngine::Vector3& HJKODLFKDIL, ::UnityEngine::Vector3& OKDFNGIOIPP, ::UnityEngine::Vector3& OEMIPHFPKMH, ::UnityEngine::Vector3& LPFFMMCONDH)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_FHMHDNDKHDH_OFFSET))(IGBMBELCJKH, HJKODLFKDIL, OKDFNGIOIPP, OEMIPHFPKMH, LPFFMMCONDH);
	}

	static ::UnityEngine::Vector3 OEKLJGKDCFM(::UnityEngine::Vector3 KOFKKEJKDDI, ::UnityEngine::Vector3& ACCKFFFJGPO, ::UnityEngine::Quaternion& GPFCLIJHAMB, ::System::Single& NHMAGAIEOOO)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single&))((::PBYTE)hIl2Cpp + FHBAODEICBB_OEKLJGKDCFM_OFFSET))(KOFKKEJKDDI, ACCKFFFJGPO, GPFCLIJHAMB, NHMAGAIEOOO);
	}

	static ::System::Boolean EPGDPKGFLCF_1(::ILEEADDBLHM CIBLPIIGBOP, ::UnityEngine::Vector2& JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::ILEEADDBLHM, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_EPGDPKGFLCF_1_OFFSET))(CIBLPIIGBOP, JOMFADIEDAC);
	}

	static ::CBAJCOHGFKA DPBJEDBDKLE(::CBAJCOHGFKA CIBLPIIGBOP, ::CLLNGBLDAAB& PNELJAENIJC)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + FHBAODEICBB_DPBJEDBDKLE_OFFSET))(CIBLPIIGBOP, PNELJAENIJC);
	}

	static ::Foundation::Unreal::FTransform AAJFPGMKOPB_1(::CLLNGBLDAAB PNELJAENIJC, ::CLLNGBLDAAB LLMIKDGEIJM)
	{
		return ((::Foundation::Unreal::FTransform(*)(::CLLNGBLDAAB, ::CLLNGBLDAAB))((::PBYTE)hIl2Cpp + FHBAODEICBB_AAJFPGMKOPB_1_OFFSET))(PNELJAENIJC, LLMIKDGEIJM);
	}

	static ::System::Boolean MAKIFPLLFAP_1(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::System::Single NEBDDIOKNGF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FHBAODEICBB_MAKIFPLLFAP_1_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, NEBDDIOKNGF);
	}

	static ::System::Boolean HDOFJJMMHMI_2(::HLGMHEFKLCD& BKAAKNANKEF, ::HLGMHEFKLCD& KKIEBGLDJFI)
	{
		return ((::System::Boolean(*)(::HLGMHEFKLCD&, ::HLGMHEFKLCD&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HDOFJJMMHMI_2_OFFSET))(BKAAKNANKEF, KKIEBGLDJFI);
	}

	static ::HLGMHEFKLCD DPBJEDBDKLE_1(::HLGMHEFKLCD FAPFMOHKPMI, ::CLLNGBLDAAB& PNELJAENIJC)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + FHBAODEICBB_DPBJEDBDKLE_1_OFFSET))(FAPFMOHKPMI, PNELJAENIJC);
	}

	static ::System::Int32 EPIDHPLFAON(::UnityEngine::Vector2& IGDNEEGOLAH, ::UnityEngine::Vector2& KBJPNLFNMLN, ::UnityEngine::Vector2& JOMFADIEDAC)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_EPIDHPLFAON_OFFSET))(IGDNEEGOLAH, KBJPNLFNMLN, JOMFADIEDAC);
	}

	static ::Il2CppArray<::UnityEngine::Vector3>* PJODFDBABJH(::UnityEngine::Bounds MIJLKKJLKDH)
	{
		return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + FHBAODEICBB_PJODFDBABJH_OFFSET))(MIJLKKJLKDH);
	}

	static ::System::Boolean GDKAPIGDHDE(::UnityEngine::Vector3& PCFDCCAFEGO, ::UnityEngine::Vector3& MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FHBAODEICBB_GDKAPIGDHDE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Single GOIBPFJNHLO(::UnityEngine::Vector2& IGGHIOHLKJF, ::UnityEngine::Vector2& JCMEKCBIHPM, ::UnityEngine::Vector2& JOMFADIEDAC)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FHBAODEICBB_GOIBPFJNHLO_OFFSET))(IGGHIOHLKJF, JCMEKCBIHPM, JOMFADIEDAC);
	}

	static ::System::Boolean HDOFJJMMHMI_3(::UnityEngine::Vector2& IGGHIOHLKJF, ::UnityEngine::Vector2& JCMEKCBIHPM, ::GKGJNMHFCOF& ICDLPGDEDKM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::GKGJNMHFCOF&))((::PBYTE)hIl2Cpp + FHBAODEICBB_HDOFJJMMHMI_3_OFFSET))(IGGHIOHLKJF, JCMEKCBIHPM, ICDLPGDEDKM);
	}

	static ::System::Boolean NFOGNGKMBMF(::UnityEngine::Quaternion DGLDPDOBKLN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FHBAODEICBB_NFOGNGKMBMF_OFFSET))(DGLDPDOBKLN);
	}
};
