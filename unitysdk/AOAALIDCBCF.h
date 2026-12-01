#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AOAALIDCBCF_POIGOMMIEDE.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/EJMEMPKFLFI.h"
#include "unitysdk/GGCHDAGOKJI.h"
#include "unitysdk/IBHEINNFJGE.h"
#include "unitysdk/JGNLCAOCKNP.h"
#include "unitysdk/OHJHFDOLGFB.h"
#include "unitysdk/System/Nullable_1.h"

class AOAALIDCBCF_JMMDDHCADBK;
class AkCallbackInfo;
class AkCallbackManager_EventCallback;
class AkExternalSourceInfo;
class AkExternalSourceInfoArray;
class DCIKAODICGA;
class HBCPCBDJODE;
class JOGNOKHBPEL;
class KFGDCEJOPEF;
class LMKGNODKBDO;
class MIPNCBKFLJB;
namespace MoleMole { class ConfigAudioTrack; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::IO { class StreamWriter; }
namespace UnityEngine { class GameObject; }

#define AOAALIDCBCF_AENPMFAJKHD_OFFSET UNITYSDK_OFFSET(0x1D14A4B0)
#define AOAALIDCBCF_APJCKJBPDOO_OFFSET UNITYSDK_OFFSET(0x1D14DBC0)
#define AOAALIDCBCF_BEBHKJCGBEF_OFFSET UNITYSDK_OFFSET(0x1D146380)
#define AOAALIDCBCF_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x1D14B8B0)
#define AOAALIDCBCF_BMBHOEBAEFF_OFFSET UNITYSDK_OFFSET(0x1D14D840)
#define AOAALIDCBCF_CCHNKGNCNGH_1_OFFSET UNITYSDK_OFFSET(0x1D150FA0)
#define AOAALIDCBCF_CCHNKGNCNGH_OFFSET UNITYSDK_OFFSET(0x1D14C550)
#define AOAALIDCBCF_CDMIJHEGMCI_OFFSET UNITYSDK_OFFSET(0x1D14B330)
#define AOAALIDCBCF_CILOPNAFAOK_OFFSET UNITYSDK_OFFSET(0x1D14CC70)
#define AOAALIDCBCF_CNKBCMMINPA_OFFSET UNITYSDK_OFFSET(0x1D150790)
#define AOAALIDCBCF_CNMBIKGJMPC_OFFSET UNITYSDK_OFFSET(0x1D149F30)
#define AOAALIDCBCF_COGMBOPDNBE_OFFSET UNITYSDK_OFFSET(0x1D151770)
#define AOAALIDCBCF_DBLMCEBAPMK_OFFSET UNITYSDK_OFFSET(0x1D14E9B0)
#define AOAALIDCBCF_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1D150400)
#define AOAALIDCBCF_ECLEBLBKIOK_1_OFFSET UNITYSDK_OFFSET(0x1D150720)
#define AOAALIDCBCF_ECLEBLBKIOK_OFFSET UNITYSDK_OFFSET(0x1D14BCC0)
#define AOAALIDCBCF_EFAMDBAFKCL_OFFSET UNITYSDK_OFFSET(0x1D14C2F0)
#define AOAALIDCBCF_EFMJFPDIIBL_1_OFFSET UNITYSDK_OFFSET(0x1D151910)
#define AOAALIDCBCF_EFMJFPDIIBL_OFFSET UNITYSDK_OFFSET(0x1D151870)
#define AOAALIDCBCF_EIMFJPBBJNP_OFFSET UNITYSDK_OFFSET(0x1D151040)
#define AOAALIDCBCF_ENGFJJAFLKB_OFFSET UNITYSDK_OFFSET(0x1D1464D0)
#define AOAALIDCBCF_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x1D1515D0)
#define AOAALIDCBCF_FDDPNLFOJEP_OFFSET UNITYSDK_OFFSET(0x1D14C460)
#define AOAALIDCBCF_FEBLDGICGCF_OFFSET UNITYSDK_OFFSET(0x1D14E270)
#define AOAALIDCBCF_FKJNECEDKGK_OFFSET UNITYSDK_OFFSET(0x1D151D00)
#define AOAALIDCBCF_FMHHPJONLEF_OFFSET UNITYSDK_OFFSET(0x1D14CD00)
#define AOAALIDCBCF_FOPDBMPFLDK_OFFSET UNITYSDK_OFFSET(0x1D147250)
#define AOAALIDCBCF_GACBKMBJFAC_1_OFFSET UNITYSDK_OFFSET(0x1D151350)
#define AOAALIDCBCF_GACBKMBJFAC_OFFSET UNITYSDK_OFFSET(0x1D1504B0)
#define AOAALIDCBCF_GAFPKHPHNIK_OFFSET UNITYSDK_OFFSET(0x1D14BA50)
#define AOAALIDCBCF_GDKNIPAFKNI_OFFSET UNITYSDK_OFFSET(0x1D14EE00)
#define AOAALIDCBCF_GNHCHDJOFMI_OFFSET UNITYSDK_OFFSET(0x1D14F060)
#define AOAALIDCBCF_GPFCFCOCBEI_OFFSET UNITYSDK_OFFSET(0x1D14FB00)
#define AOAALIDCBCF_GPKHLJALNBI_1_OFFSET UNITYSDK_OFFSET(0x1D149FC0)
#define AOAALIDCBCF_GPKHLJALNBI_OFFSET UNITYSDK_OFFSET(0x1D149F50)
#define AOAALIDCBCF_HAMPIDIIAFG_OFFSET UNITYSDK_OFFSET(0x1D14BFA0)
#define AOAALIDCBCF_HJNDDMHIDEH_OFFSET UNITYSDK_OFFSET(0x1D14BAD0)
#define AOAALIDCBCF_HPPOJBOCOMG_OFFSET UNITYSDK_OFFSET(0x1D14C9C0)
#define AOAALIDCBCF_ICBIKEBOFMK_OFFSET UNITYSDK_OFFSET(0x1D149540)
#define AOAALIDCBCF_IFEKHECEEAG_OFFSET UNITYSDK_OFFSET(0x1D147970)
#define AOAALIDCBCF_IHEOFANJGAE_OFFSET UNITYSDK_OFFSET(0x1D148840)
#define AOAALIDCBCF_IJIPOKGCPLL_OFFSET UNITYSDK_OFFSET(0x1D14F1D0)
#define AOAALIDCBCF_IKLPKKIOMHA_OFFSET UNITYSDK_OFFSET(0x1D14A700)
#define AOAALIDCBCF_JDLPEGBMMOO_OFFSET UNITYSDK_OFFSET(0x1D14AD30)
#define AOAALIDCBCF_JFEDJEMFHLE_OFFSET UNITYSDK_OFFSET(0x1D1460A0)
#define AOAALIDCBCF_JHMIOACCJGM_OFFSET UNITYSDK_OFFSET(0x1D14E710)
#define AOAALIDCBCF_KDMOEBEKNHD_1_OFFSET UNITYSDK_OFFSET(0x1D14AC90)
#define AOAALIDCBCF_KDMOEBEKNHD_OFFSET UNITYSDK_OFFSET(0x1D1495D0)
#define AOAALIDCBCF_KJHNMIDOPHC_OFFSET UNITYSDK_OFFSET(0x1D1509E0)
#define AOAALIDCBCF_KJKEBKJDAPM_1_OFFSET UNITYSDK_OFFSET(0x1D149A50)
#define AOAALIDCBCF_KJKEBKJDAPM_OFFSET UNITYSDK_OFFSET(0x1D149800)
#define AOAALIDCBCF_KLBFNPPAIPO_OFFSET UNITYSDK_OFFSET(0x1D147F60)
#define AOAALIDCBCF_KNFOOPHMLOB_OFFSET UNITYSDK_OFFSET(0x1D151B40)
#define AOAALIDCBCF_KNIEBKDFBKG_OFFSET UNITYSDK_OFFSET(0x1D14D050)
#define AOAALIDCBCF_LAKLGCKGBLF_OFFSET UNITYSDK_OFFSET(0x1D14D150)
#define AOAALIDCBCF_LGGKNOKLKAH_OFFSET UNITYSDK_OFFSET(0x1D125DB0)
#define AOAALIDCBCF_LKCGHODHHII_OFFSET UNITYSDK_OFFSET(0x1D14F450)
#define AOAALIDCBCF_LKMKNEACAJD_OFFSET UNITYSDK_OFFSET(0x1D14E680)
#define AOAALIDCBCF_LLOFNABGNLM_OFFSET UNITYSDK_OFFSET(0x1D150060)
#define AOAALIDCBCF_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1D146620)
#define AOAALIDCBCF_MDMMHDGABKI_1_OFFSET UNITYSDK_OFFSET(0x1D148350)
#define AOAALIDCBCF_MDMMHDGABKI_OFFSET UNITYSDK_OFFSET(0x1D14C100)
#define AOAALIDCBCF_MFKEJFPEKPE_1_OFFSET UNITYSDK_OFFSET(0x1D14EBD0)
#define AOAALIDCBCF_MFKEJFPEKPE_OFFSET UNITYSDK_OFFSET(0x1D14EB30)
#define AOAALIDCBCF_MGJDDOGMJDM_1_OFFSET UNITYSDK_OFFSET(0x1D14A9F0)
#define AOAALIDCBCF_MGJDDOGMJDM_OFFSET UNITYSDK_OFFSET(0x1D14A7A0)
#define AOAALIDCBCF_MIDNOIFLBMM_1_OFFSET UNITYSDK_OFFSET(0x1D151F50)
#define AOAALIDCBCF_MIDNOIFLBMM_OFFSET UNITYSDK_OFFSET(0x1D14A3A0)
#define AOAALIDCBCF_MMONLJAEOLH_OFFSET UNITYSDK_OFFSET(0x1D14B290)
#define AOAALIDCBCF_MNCNFFKCLEM_OFFSET UNITYSDK_OFFSET(0x1D147E60)
#define AOAALIDCBCF_MNGAIGDPCJC_OFFSET UNITYSDK_OFFSET(0x1D151BD0)
#define AOAALIDCBCF_MOEDLOJOOCI_OFFSET UNITYSDK_OFFSET(0x1D150960)
#define AOAALIDCBCF_NCIAGOFCPGP_1_OFFSET UNITYSDK_OFFSET(0x1D151050)
#define AOAALIDCBCF_NCIAGOFCPGP_OFFSET UNITYSDK_OFFSET(0x1D14A130)
#define AOAALIDCBCF_NEHMMKFFEPF_OFFSET UNITYSDK_OFFSET(0x1D14A590)
#define AOAALIDCBCF_NMIIFHHPFKL_OFFSET UNITYSDK_OFFSET(0x1D148FB0)
#define AOAALIDCBCF_OAOEMBECFFL_OFFSET UNITYSDK_OFFSET(0x1D14C860)
#define AOAALIDCBCF_OCALBHGMMAC_OFFSET UNITYSDK_OFFSET(0x1D145FD0)
#define AOAALIDCBCF_OEJACJOGEDO_OFFSET UNITYSDK_OFFSET(0x1D14EA40)
#define AOAALIDCBCF_OFPMOBEFNGK_OFFSET UNITYSDK_OFFSET(0x1D1460E0)
#define AOAALIDCBCF_OGNOPCJJMOL_1_OFFSET UNITYSDK_OFFSET(0x1D151C40)
#define AOAALIDCBCF_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x1D14C1C0)
#define AOAALIDCBCF_OHGIDINKMPG_OFFSET UNITYSDK_OFFSET(0x1D1481B0)
#define AOAALIDCBCF_OLHMAOIBIEO_OFFSET UNITYSDK_OFFSET(0x1D151780)
#define AOAALIDCBCF_OPMCAMAJOBK_OFFSET UNITYSDK_OFFSET(0x1D14E3D0)
#define AOAALIDCBCF_PADGFKDDEBJ_OFFSET UNITYSDK_OFFSET(0x1D150110)
#define AOAALIDCBCF_PEKLPNJKGMB_OFFSET UNITYSDK_OFFSET(0x1D14E500)
#define AOAALIDCBCF_PHCMBCBJCFP_OFFSET UNITYSDK_OFFSET(0x1D14EE60)
#define AOAALIDCBCF_PILAPPBFPPE_OFFSET UNITYSDK_OFFSET(0x1D1504A0)
#define AOAALIDCBCF_PJAKCGALLBI_1_OFFSET UNITYSDK_OFFSET(0x1D151DF0)
#define AOAALIDCBCF_PJAKCGALLBI_OFFSET UNITYSDK_OFFSET(0x1D14CE20)
#define AOAALIDCBCF_PKEHJCGKMIH_OFFSET UNITYSDK_OFFSET(0x1D1512C0)
#define AOAALIDCBCF_PNIDMOAOLLD_OFFSET UNITYSDK_OFFSET(0x1D14D8D0)
#define AOAALIDCBCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D148F20)
#define AOAALIDCBCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D145960)

inline static constexpr unsigned int AOAALIDCBCF_TypeDefinitionIndex = 40754;

class AOAALIDCBCF : public ::GGCHDAGOKJI
{
public:
	static ::AkCallbackManager_EventCallback** StaticGet_NLGCLMINOHJ()
	{
		return (::AkCallbackManager_EventCallback**)Il2CppClass::FromTypeDefinitionIndex(AOAALIDCBCF_TypeDefinitionIndex)->GetStaticField(0x480B0);
	}
	static ::System::Comparison_1<::System::UInt32>** StaticGet_BODDINLBAKC()
	{
		return (::System::Comparison_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AOAALIDCBCF_TypeDefinitionIndex)->GetStaticField(0x480B8);
	}
	// static const ::System::UInt32 IFPPEOLDLKG = 0x0; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AHEIBFDBIEB; // 0x18
	::System::Collections::Generic::Queue_1<::System::UInt32>* EDHPICPPJDB; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* OEDOKDKPPJP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OHJHFDOLGFB>* JKHGEFLAEAC; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* LHNFHIPACLL; // 0x38
	::System::Collections::Generic::List_1<::System::UInt32>* DAOBJIOAFJG; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* LPGHLIBJAHE; // 0x48
	::AkExternalSourceInfo* FHMOKABCKCA; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::DCIKAODICGA*>* MHIMPPFJCEI; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* PMKNBBNBKLK; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* CHEHODILFHH; // 0x68
	::System::Collections::Generic::HashSet_1<::System::Int32>* BBBFIBFCDCC; // 0x70
	::MoleMole::ConfigAudioTrack* GIACOLEHBPE; // 0x78
	::System::Collections::Generic::List_1<::System::Object*>* EMEBNAMBIHA; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* NOJNGALNEPB; // 0x88
	::System::Collections::Generic::List_1<::System::UInt32>* CMLBBPDGEAG; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* NAPBDJCPEGO; // 0x98
	::System::Collections::Generic::List_1<::System::UInt32>* MMHLONNINPF; // 0xA0
	::System::Single ILAKFCGNEHJ; // 0xA8
	::System::Single NHBKKLJGOJE; // 0xAC
	::System::Int32 HDBGMNOCJKK; // 0xB0
	::IBHEINNFJGE GOMAKMHBNDK; // 0xB4
	::System::UInt32 NNKDLOOBBPO; // 0xB8
	::System::Boolean PIBLBALBAEK; // 0xBC

	::System::Void _ctor(::LMKGNODKBDO* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LMKGNODKBDO*))((::PBYTE)hIl2Cpp + AOAALIDCBCF__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOAALIDCBCF__CCTOR_OFFSET))();
	}

	::System::Void JFEDJEMFHLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JFEDJEMFHLE_OFFSET))(this);
	}

	::System::Void OFPMOBEFNGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OFPMOBEFNGK_OFFSET))(this);
	}

	::System::Void BEBHKJCGBEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_BEBHKJCGBEF_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IHEOFANJGAE(::System::IO::StreamWriter* PBDAPENAHOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_IHEOFANJGAE_OFFSET))(this, PBDAPENAHOA);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* NMIIFHHPFKL(::System::UInt32 EBBEDBFHHEI, ::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_NMIIFHHPFKL_OFFSET))(this, EBBEDBFHHEI, NNMAMNEJJAL);
	}

	::System::Void ICBIKEBOFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_ICBIKEBOFMK_OFFSET))(this);
	}

	::System::Single KDMOEBEKNHD(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KDMOEBEKNHD_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::UInt32 KJKEBKJDAPM(::System::String* OBNIEHHJDBI, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KJKEBKJDAPM_OFFSET))(this, OBNIEHHJDBI, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Boolean IFEKHECEEAG(::MIPNCBKFLJB* CDHHCGMHEFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MIPNCBKFLJB*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_IFEKHECEEAG_OFFSET))(this, CDHHCGMHEFC);
	}

	::System::Int32 CNMBIKGJMPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CNMBIKGJMPC_OFFSET))(this);
	}

	::System::Void GPKHLJALNBI(::System::UInt32 KCOOENBJFGO, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GPKHLJALNBI_OFFSET))(this, KCOOENBJFGO, LAMHAKKMBIG);
	}

	::System::UInt32 NCIAGOFCPGP(::System::String* AJFPCJNLPGN, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_NCIAGOFCPGP_OFFSET))(this, AJFPCJNLPGN, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Void MIDNOIFLBMM(::System::UInt32 GJFHHEBPBIF, ::System::Single LDONEKJDCEA, ::System::Boolean MFFCAHMABGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MIDNOIFLBMM_OFFSET))(this, GJFHHEBPBIF, LDONEKJDCEA, MFFCAHMABGF);
	}

	::System::Void NEHMMKFFEPF(::System::UInt32 KCOOENBJFGO, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_NEHMMKFFEPF_OFFSET))(this, KCOOENBJFGO, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::UInt32 MGJDDOGMJDM(::System::String* KIPIKDBBFFP, ::System::String* OBNIEHHJDBI, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB, ::System::Int32 CLFEHJLGMCE)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*, ::System::Int32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MGJDDOGMJDM_OFFSET))(this, KIPIKDBBFFP, OBNIEHHJDBI, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB, CLFEHJLGMCE);
	}

	::System::Single KDMOEBEKNHD_1(::System::String* OBNIEHHJDBI)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KDMOEBEKNHD_1_OFFSET))(this, OBNIEHHJDBI);
	}

	::System::UInt32 LGGKNOKLKAH(::System::String* OBNIEHHJDBI, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LGGKNOKLKAH_OFFSET))(this, OBNIEHHJDBI, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Void OCALBHGMMAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OCALBHGMMAC_OFFSET))(this);
	}

	::System::Void JDLPEGBMMOO(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JDLPEGBMMOO_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::Void BHKNLJBKEEP(::System::UInt32 GJFHHEBPBIF, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_BHKNLJBKEEP_OFFSET))(this, GJFHHEBPBIF, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::Boolean GAFPKHPHNIK(::System::UInt32 GJFHHEBPBIF, ::OHJHFDOLGFB& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::OHJHFDOLGFB&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GAFPKHPHNIK_OFFSET))(this, GJFHHEBPBIF, HBJOMBHDEDL);
	}

	::System::Boolean ECLEBLBKIOK(::System::UInt32 GJFHHEBPBIF, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_ECLEBLBKIOK_OFFSET))(this, GJFHHEBPBIF, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::Void MDMMHDGABKI(::System::String* OBNIEHHJDBI, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MDMMHDGABKI_OFFSET))(this, OBNIEHHJDBI, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OGNOPCJJMOL_OFFSET))(this);
	}

	::System::Void OHGIDINKMPG(::DCIKAODICGA* DDPCDFPOLCL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*, ::System::Single))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OHGIDINKMPG_OFFSET))(this, DDPCDFPOLCL, JIFKLPMPILA);
	}

	::System::UInt32 FDDPNLFOJEP(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FDDPNLFOJEP_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Boolean CCHNKGNCNGH(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CCHNKGNCNGH_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::UInt32 CILOPNAFAOK(::System::String* OBNIEHHJDBI, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CILOPNAFAOK_OFFSET))(this, OBNIEHHJDBI, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG);
	}

	::System::Boolean FMHHPJONLEF(::System::UInt32 KCOOENBJFGO, ::System::Int32& BIJJPPNEEHP, ::System::Boolean PMDHMBLFNCA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FMHHPJONLEF_OFFSET))(this, KCOOENBJFGO, BIJJPPNEEHP, PMDHMBLFNCA);
	}

	::System::Void PJAKCGALLBI(::System::Collections::Generic::List_1<::System::String*>* IIOFPCHGFOM, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PJAKCGALLBI_OFFSET))(this, IIOFPCHGFOM, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::Void EFAMDBAFKCL(::System::UInt32 GJFHHEBPBIF, ::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_EFAMDBAFKCL_OFFSET))(this, GJFHHEBPBIF, PHMDHAPANBN);
	}

	::System::Void LAKLGCKGBLF(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LAKLGCKGBLF_OFFSET))(this, DDPCDFPOLCL);
	}

	static ::JGNLCAOCKNP KNIEBKDFBKG(::System::String* HOLNGLDFFED)
	{
		return ((::JGNLCAOCKNP(*)(::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KNIEBKDFBKG_OFFSET))(HOLNGLDFFED);
	}

	::System::Void BMBHOEBAEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_BMBHOEBAEFF_OFFSET))(this);
	}

	::System::Boolean PNIDMOAOLLD(::System::UInt32 CNJBEBPEDBH, ::OHJHFDOLGFB& MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::OHJHFDOLGFB&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PNIDMOAOLLD_OFFSET))(this, CNJBEBPEDBH, MFHIEHEPABP);
	}

	::System::Void MDMMHDGABKI_1(::System::UInt32 EBBEDBFHHEI, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MDMMHDGABKI_1_OFFSET))(this, EBBEDBFHHEI, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::Void OPMCAMAJOBK(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OPMCAMAJOBK_OFFSET))(this, DDPCDFPOLCL);
	}

	::DCIKAODICGA* AENPMFAJKHD(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::DCIKAODICGA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_AENPMFAJKHD_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::UInt32 LKMKNEACAJD(::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LKMKNEACAJD_OFFSET))(this, KCOOENBJFGO);
	}

	::System::Void JHMIOACCJGM(::AOAALIDCBCF_JMMDDHCADBK* OLHCNJGEOGP)
	{
		return ((::System::Void(*)(::PVOID, ::AOAALIDCBCF_JMMDDHCADBK*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_JHMIOACCJGM_OFFSET))(this, OLHCNJGEOGP);
	}

	::System::Void DBLMCEBAPMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_DBLMCEBAPMK_OFFSET))(this);
	}

	::EJMEMPKFLFI OEJACJOGEDO(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::EJMEMPKFLFI(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OEJACJOGEDO_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Single MFKEJFPEKPE(::System::String* OBNIEHHJDBI)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MFKEJFPEKPE_OFFSET))(this, OBNIEHHJDBI);
	}

	::System::Void GDKNIPAFKNI(::System::String* EEGJLNBJNBI, ::System::String* PHMDHAPANBN, ::System::UInt32 IOICHDLDJOB, ::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GDKNIPAFKNI_OFFSET))(this, EEGJLNBJNBI, PHMDHAPANBN, IOICHDLDJOB, GJFHHEBPBIF);
	}

	::AKRESULT PHCMBCBJCFP(::System::String* DGAHNDBLBPE, ::UnityEngine::GameObject* PODDKKOJLII, ::System::Single LDONEKJDCEA, ::System::Boolean MFFCAHMABGF, ::System::UInt32 PAMHKODCEND)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::System::Single, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PHCMBCBJCFP_OFFSET))(this, DGAHNDBLBPE, PODDKKOJLII, LDONEKJDCEA, MFFCAHMABGF, PAMHKODCEND);
	}

	::System::Void PEKLPNJKGMB(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PEKLPNJKGMB_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::Void GNHCHDJOFMI(::System::UInt32 KCOOENBJFGO, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GNHCHDJOFMI_OFFSET))(this, KCOOENBJFGO, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* IJIPOKGCPLL(::System::String* GDNBCIDDGGF, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_IJIPOKGCPLL_OFFSET))(this, GDNBCIDDGGF, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::Void LKCGHODHHII(::System::Object* IOAAINPFFOP, ::AkCallbackType EAJLHLNKAKL, ::AkCallbackInfo* NKEKFDEDLLH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LKCGHODHHII_OFFSET))(this, IOAAINPFFOP, EAJLHLNKAKL, NKEKFDEDLLH);
	}

	::System::UInt32 LLOFNABGNLM(::System::String* OBNIEHHJDBI, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_LLOFNABGNLM_OFFSET))(this, OBNIEHHJDBI, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG);
	}

	::System::Void PADGFKDDEBJ(::System::Nullable_1<::System::UInt32> NEIDPPBDGCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PADGFKDDEBJ_OFFSET))(this, NEIDPPBDGCP);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AOAALIDCBCF_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt32>* PILAPPBFPPE()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PILAPPBFPPE_OFFSET))(this);
	}

	::System::Void GPFCFCOCBEI(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GPFCFCOCBEI_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::UInt32 GACBKMBJFAC(::System::String* AJFPCJNLPGN, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GACBKMBJFAC_OFFSET))(this, AJFPCJNLPGN, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* OAOEMBECFFL(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OAOEMBECFFL_OFFSET))(this, EBBEDBFHHEI);
	}

	::AOAALIDCBCF_JMMDDHCADBK* HJNDDMHIDEH(::System::UInt32 IOICHDLDJOB)
	{
		return ((::AOAALIDCBCF_JMMDDHCADBK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_HJNDDMHIDEH_OFFSET))(this, IOICHDLDJOB);
	}

	::System::UInt32 MGJDDOGMJDM_1(::System::String* OBNIEHHJDBI, ::UnityEngine::GameObject* NNMAMNEJJAL, ::AkExternalSourceInfoArray* BMFGJIEELHE, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB, ::System::Int32 CLFEHJLGMCE)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::AkExternalSourceInfoArray*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*, ::System::Int32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MGJDDOGMJDM_1_OFFSET))(this, OBNIEHHJDBI, NNMAMNEJJAL, BMFGJIEELHE, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB, CLFEHJLGMCE);
	}

	::System::Boolean ECLEBLBKIOK_1(::System::UInt32 GJFHHEBPBIF, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_ECLEBLBKIOK_1_OFFSET))(this, GJFHHEBPBIF, LAMHAKKMBIG);
	}

	::AOAALIDCBCF_POIGOMMIEDE KLBFNPPAIPO(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::AOAALIDCBCF_POIGOMMIEDE(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KLBFNPPAIPO_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::UInt32 KJKEBKJDAPM_1(::MIPNCBKFLJB* CDHHCGMHEFC)
	{
		return ((::System::UInt32(*)(::PVOID, ::MIPNCBKFLJB*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KJKEBKJDAPM_1_OFFSET))(this, CDHHCGMHEFC);
	}

	::System::Boolean FOPDBMPFLDK(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FOPDBMPFLDK_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::Boolean CCHNKGNCNGH_1(::System::String* OBNIEHHJDBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CCHNKGNCNGH_1_OFFSET))(this, OBNIEHHJDBI);
	}

	static ::System::Boolean MMONLJAEOLH(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MMONLJAEOLH_OFFSET))(EBBEDBFHHEI);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::DCIKAODICGA*>* EIMFJPBBJNP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::DCIKAODICGA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_EIMFJPBBJNP_OFFSET))(this);
	}

	::System::Void ENGFJJAFLKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_ENGFJJAFLKB_OFFSET))(this);
	}

	::System::UInt32 NCIAGOFCPGP_1(::System::Int32 EHPJHFBHOIO, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_NCIAGOFCPGP_1_OFFSET))(this, EHPJHFBHOIO, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Boolean PKEHJCGKMIH(::System::UInt32 GJFHHEBPBIF, ::System::Int32& BIJJPPNEEHP, ::System::Boolean PMDHMBLFNCA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PKEHJCGKMIH_OFFSET))(this, GJFHHEBPBIF, BIJJPPNEEHP, PMDHMBLFNCA);
	}

	::System::UInt32 GACBKMBJFAC_1(::System::Int32 ICEDLMFGOKN, ::UnityEngine::GameObject* NNMAMNEJJAL, ::KFGDCEJOPEF* PKEMPOEHCNP, ::JOGNOKHBPEL* DPJCOANPIOH, ::HBCPCBDJODE* ENLGMJFKCPG, ::System::UInt32 NGAIGHJHEMH, ::AkCallbackManager_EventCallback* DHJJCIIBJJB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*, ::KFGDCEJOPEF*, ::JOGNOKHBPEL*, ::HBCPCBDJODE*, ::System::UInt32, ::AkCallbackManager_EventCallback*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GACBKMBJFAC_1_OFFSET))(this, ICEDLMFGOKN, NNMAMNEJJAL, PKEMPOEHCNP, DPJCOANPIOH, ENLGMJFKCPG, NGAIGHJHEMH, DHJJCIIBJJB);
	}

	::System::Void GPKHLJALNBI_1(::System::UInt32 KCOOENBJFGO, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_GPKHLJALNBI_1_OFFSET))(this, KCOOENBJFGO, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::Void MNCNFFKCLEM(::DCIKAODICGA* DDPCDFPOLCL, ::JGNLCAOCKNP PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*, ::JGNLCAOCKNP))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MNCNFFKCLEM_OFFSET))(this, DDPCDFPOLCL, PHMDHAPANBN);
	}

	::System::Void FCAKOEMNKAL(::System::UInt32 GJFHHEBPBIF, ::System::Int32 OBPLAFCJFFD, ::AkCurveInterpolation FCKDAJLJIBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::AkCurveInterpolation))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FCAKOEMNKAL_OFFSET))(this, GJFHHEBPBIF, OBPLAFCJFFD, FCKDAJLJIBB);
	}

	::System::Void FEBLDGICGCF(::System::UInt32 AHEADPEHEPD, ::System::Boolean BGBKOPKPONF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FEBLDGICGCF_OFFSET))(this, AHEADPEHEPD, BGBKOPKPONF);
	}

	::System::Int32 COGMBOPDNBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_COGMBOPDNBE_OFFSET))(this);
	}

	::System::Void OLHMAOIBIEO(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OLHMAOIBIEO_OFFSET))(this, NNMAMNEJJAL);
	}

	::AOAALIDCBCF_POIGOMMIEDE CNKBCMMINPA(::OHJHFDOLGFB& HBJOMBHDEDL)
	{
		return ((::AOAALIDCBCF_POIGOMMIEDE(*)(::PVOID, ::OHJHFDOLGFB&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CNKBCMMINPA_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Single EFMJFPDIIBL(::System::String* OBNIEHHJDBI)
	{
		return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_EFMJFPDIIBL_OFFSET))(this, OBNIEHHJDBI);
	}

	::System::Void KNFOOPHMLOB(::System::IO::StreamWriter* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::StreamWriter*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KNFOOPHMLOB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* HPPOJBOCOMG(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_HPPOJBOCOMG_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Void MNGAIGDPCJC(::System::String* EEGJLNBJNBI, ::System::String* PHMDHAPANBN, ::System::UInt32 IOICHDLDJOB, ::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::UInt32, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MNGAIGDPCJC_OFFSET))(this, EEGJLNBJNBI, PHMDHAPANBN, IOICHDLDJOB, DDPCDFPOLCL);
	}

	::System::Void OGNOPCJJMOL_1(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_OGNOPCJJMOL_1_OFFSET))(this, NNMAMNEJJAL);
	}

	::System::Void APJCKJBPDOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAALIDCBCF_APJCKJBPDOO_OFFSET))(this);
	}

	static ::System::Boolean FKJNECEDKGK(::System::UInt32 EBBEDBFHHEI, ::System::UInt32& HGKLDPEICCK)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_FKJNECEDKGK_OFFSET))(EBBEDBFHHEI, HGKLDPEICCK);
	}

	::System::Single MFKEJFPEKPE_1(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MFKEJFPEKPE_1_OFFSET))(this, EBBEDBFHHEI);
	}

	::DCIKAODICGA* IKLPKKIOMHA(::System::UInt32 KCOOENBJFGO)
	{
		return ((::DCIKAODICGA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_IKLPKKIOMHA_OFFSET))(this, KCOOENBJFGO);
	}

	::System::Void HAMPIDIIAFG(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_HAMPIDIIAFG_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::Void PJAKCGALLBI_1(::System::Collections::Generic::List_1<::System::UInt32>* KEICEHINENO, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_PJAKCGALLBI_1_OFFSET))(this, KEICEHINENO, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::Void CDMIJHEGMCI(::DCIKAODICGA* DDPCDFPOLCL)
	{
		return ((::System::Void(*)(::PVOID, ::DCIKAODICGA*))((::PBYTE)hIl2Cpp + AOAALIDCBCF_CDMIJHEGMCI_OFFSET))(this, DDPCDFPOLCL);
	}

	::System::Void MIDNOIFLBMM_1(::System::UInt32 GJFHHEBPBIF, ::System::Int32 CEBPLFHFCAP, ::System::Boolean MFFCAHMABGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MIDNOIFLBMM_1_OFFSET))(this, GJFHHEBPBIF, CEBPLFHFCAP, MFFCAHMABGF);
	}

	::System::Single EFMJFPDIIBL_1(::System::UInt32 EBBEDBFHHEI)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AOAALIDCBCF_EFMJFPDIIBL_1_OFFSET))(this, EBBEDBFHHEI);
	}

	::System::Boolean KJHNMIDOPHC(::MIPNCBKFLJB* CDHHCGMHEFC, ::System::Single& ABOLMOCOEJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MIPNCBKFLJB*, ::System::Single&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_KJHNMIDOPHC_OFFSET))(this, CDHHCGMHEFC, ABOLMOCOEJF);
	}

	::System::Void MOEDLOJOOCI(::System::UInt32 GJFHHEBPBIF, ::OHJHFDOLGFB& HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::OHJHFDOLGFB&))((::PBYTE)hIl2Cpp + AOAALIDCBCF_MOEDLOJOOCI_OFFSET))(this, GJFHHEBPBIF, HBJOMBHDEDL);
	}
};
