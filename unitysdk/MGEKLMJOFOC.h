#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/KBLAIMHECJG.h"
#include "unitysdk/KDPGHLOPOEM.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"
#include "unitysdk/DLGGGKAKAHL.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/JJDGCGGPIGD.h"
#include "unitysdk/MGEKLMJOFOC_BDAFKPDCBGP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AOMANJANOBH;
class CAJPOMFEFDH;
class CHGCELJKKPK;
class COMMDCPELCK;
class DHMCJBOIPPL;
class HALJDHEKNFG;
class KLAALPHACFG;
class ODOCOHDEKDM;
class OGILPMBLOPO;
class OMAEGAOCBAK;
class PBIJHOKKMBO;
class PDEAKABCPII;
namespace MoleMole { class QuickEditContext; }
namespace MoleMole { class UIActivePropsWindowContext; }
namespace MoleMole { class UIRoleSelectPageContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class KCIJJHEEDEC_2;

#define MGEKLMJOFOC_AAFBABIEPNI_OFFSET UNITYSDK_OFFSET(0x16317280)
#define MGEKLMJOFOC_AAHEJHNHKGJ_OFFSET UNITYSDK_OFFSET(0x16319410)
#define MGEKLMJOFOC_AFMNLFGKCMI_OFFSET UNITYSDK_OFFSET(0x16313920)
#define MGEKLMJOFOC_AHFLENBINHA_OFFSET UNITYSDK_OFFSET(0x163174A0)
#define MGEKLMJOFOC_AIDMAMFOPNP_OFFSET UNITYSDK_OFFSET(0x1630F550)
#define MGEKLMJOFOC_AJHBAEFAMEO_OFFSET UNITYSDK_OFFSET(0x16313350)
#define MGEKLMJOFOC_AKODACMJOFK_OFFSET UNITYSDK_OFFSET(0x1630EAB0)
#define MGEKLMJOFOC_BCLJJMHBAJK_OFFSET UNITYSDK_OFFSET(0x1631C1E0)
#define MGEKLMJOFOC_BFECFOLOIDI_OFFSET UNITYSDK_OFFSET(0x1630A250)
#define MGEKLMJOFOC_BGBBABIHNGO_OFFSET UNITYSDK_OFFSET(0x16317BE0)
#define MGEKLMJOFOC_BJBGKACHAAP_OFFSET UNITYSDK_OFFSET(0x163110F0)
#define MGEKLMJOFOC_BJIKDBCPCPD_OFFSET UNITYSDK_OFFSET(0x1630C4D0)
#define MGEKLMJOFOC_BJJJGBHCMBM_OFFSET UNITYSDK_OFFSET(0x16313790)
#define MGEKLMJOFOC_BLAIGOBMFCB_OFFSET UNITYSDK_OFFSET(0x1631AF00)
#define MGEKLMJOFOC_BLDDFAAIDKM_OFFSET UNITYSDK_OFFSET(0x16317F00)
#define MGEKLMJOFOC_CBDBIDJCNKC_OFFSET UNITYSDK_OFFSET(0x163158C0)
#define MGEKLMJOFOC_CCJOMLAIHEH_OFFSET UNITYSDK_OFFSET(0x1630BCB0)
#define MGEKLMJOFOC_CDMMECIHPOO_OFFSET UNITYSDK_OFFSET(0x1630CD80)
#define MGEKLMJOFOC_CFFCDBLGGCA_OFFSET UNITYSDK_OFFSET(0x163135E0)
#define MGEKLMJOFOC_CHALHKLHDGK_OFFSET UNITYSDK_OFFSET(0x16311650)
#define MGEKLMJOFOC_CJJGKMGEKBD_OFFSET UNITYSDK_OFFSET(0x1631B310)
#define MGEKLMJOFOC_CLLAINJHDDC_OFFSET UNITYSDK_OFFSET(0x16312500)
#define MGEKLMJOFOC_DCHMMMLJFOF_OFFSET UNITYSDK_OFFSET(0x16312F50)
#define MGEKLMJOFOC_DDGLKAKDAIO_OFFSET UNITYSDK_OFFSET(0x1631B9C0)
#define MGEKLMJOFOC_DDPJNOKHHJG_OFFSET UNITYSDK_OFFSET(0x163126E0)
#define MGEKLMJOFOC_DJHFAOHOMDL_OFFSET UNITYSDK_OFFSET(0x163111F0)
#define MGEKLMJOFOC_DLGMMNFIPGL_OFFSET UNITYSDK_OFFSET(0x1630F6B0)
#define MGEKLMJOFOC_DOGAIBHOAID_OFFSET UNITYSDK_OFFSET(0x16314350)
#define MGEKLMJOFOC_DPDOALFIOCE_OFFSET UNITYSDK_OFFSET(0x1631BC10)
#define MGEKLMJOFOC_DPHJPDOPPIP_OFFSET UNITYSDK_OFFSET(0x16315C10)
#define MGEKLMJOFOC_DPNNKIGFLML_OFFSET UNITYSDK_OFFSET(0x16315CA0)
#define MGEKLMJOFOC_EBFFLKBEKAN_OFFSET UNITYSDK_OFFSET(0x16311DC0)
#define MGEKLMJOFOC_EDMGIKEMPLO_OFFSET UNITYSDK_OFFSET(0x16312C30)
#define MGEKLMJOFOC_EHFCCHHLMCL_OFFSET UNITYSDK_OFFSET(0x16315EB0)
#define MGEKLMJOFOC_EHPJAEDGIIH_OFFSET UNITYSDK_OFFSET(0x16315E20)
#define MGEKLMJOFOC_EJEFMMMHDMB_OFFSET UNITYSDK_OFFSET(0x16319930)
#define MGEKLMJOFOC_EOODLPCEBNN_OFFSET UNITYSDK_OFFSET(0x1630B6A0)
#define MGEKLMJOFOC_FENLAKLGHBN_OFFSET UNITYSDK_OFFSET(0x16311BE0)
#define MGEKLMJOFOC_FHGIMLCNDGK_OFFSET UNITYSDK_OFFSET(0x1630E810)
#define MGEKLMJOFOC_GNFIMKMFPDO_OFFSET UNITYSDK_OFFSET(0x1630C800)
#define MGEKLMJOFOC_GOBLFIOOPPH_OFFSET UNITYSDK_OFFSET(0x1630F2C0)
#define MGEKLMJOFOC_GOLNGNALBCM_OFFSET UNITYSDK_OFFSET(0x1630BD30)
#define MGEKLMJOFOC_GPNDHKIOMBO_OFFSET UNITYSDK_OFFSET(0x1630BE80)
#define MGEKLMJOFOC_HAGENCCKOBG_OFFSET UNITYSDK_OFFSET(0x16314250)
#define MGEKLMJOFOC_HKIGBNKNMIL_OFFSET UNITYSDK_OFFSET(0x16315FF0)
#define MGEKLMJOFOC_HMDFKAABBIJ_OFFSET UNITYSDK_OFFSET(0x16315120)
#define MGEKLMJOFOC_IAPHFGKOEFM_OFFSET UNITYSDK_OFFSET(0x16316880)
#define MGEKLMJOFOC_IDADHAJAEIE_OFFSET UNITYSDK_OFFSET(0x1630DE80)
#define MGEKLMJOFOC_IEKHADCMOHH_OFFSET UNITYSDK_OFFSET(0x1631B0F0)
#define MGEKLMJOFOC_IELMFDBPPOM_OFFSET UNITYSDK_OFFSET(0x1630CDD0)
#define MGEKLMJOFOC_IGEFCLCMMJC_OFFSET UNITYSDK_OFFSET(0x1630E180)
#define MGEKLMJOFOC_IIGCMLPEHCG_OFFSET UNITYSDK_OFFSET(0x1630D620)
#define MGEKLMJOFOC_ILGCJDOEMPM_OFFSET UNITYSDK_OFFSET(0x1630E540)
#define MGEKLMJOFOC_IOGGGNOPHMJ_OFFSET UNITYSDK_OFFSET(0x163184F0)
#define MGEKLMJOFOC_IPNMCOCKPAN_OFFSET UNITYSDK_OFFSET(0x1630EC30)
#define MGEKLMJOFOC_JCPAEODFNLG_OFFSET UNITYSDK_OFFSET(0x16317960)
#define MGEKLMJOFOC_JNMBAACKHCH_OFFSET UNITYSDK_OFFSET(0x1630EDB0)
#define MGEKLMJOFOC_JOEIPBPKCJK_OFFSET UNITYSDK_OFFSET(0x16313DB0)
#define MGEKLMJOFOC_JPKDLJIKLHL_OFFSET UNITYSDK_OFFSET(0x1630E930)
#define MGEKLMJOFOC_KAPAOLKANDA_OFFSET UNITYSDK_OFFSET(0x1630C300)
#define MGEKLMJOFOC_KBMLFNPECAB_OFFSET UNITYSDK_OFFSET(0x1630DCB0)
#define MGEKLMJOFOC_KDDILPILOHN_OFFSET UNITYSDK_OFFSET(0x1630D050)
#define MGEKLMJOFOC_KDHPHCAEMKP_OFFSET UNITYSDK_OFFSET(0x16317AA0)
#define MGEKLMJOFOC_KLGGEGCOBBN_OFFSET UNITYSDK_OFFSET(0x16312950)
#define MGEKLMJOFOC_LBEPDLKDJGI_OFFSET UNITYSDK_OFFSET(0x1630F750)
#define MGEKLMJOFOC_LBFFECOFEIA_OFFSET UNITYSDK_OFFSET(0x16312600)
#define MGEKLMJOFOC_LDPNGLGMDAJ_OFFSET UNITYSDK_OFFSET(0x16316A50)
#define MGEKLMJOFOC_LEOMPNDPAGI_OFFSET UNITYSDK_OFFSET(0x16312130)
#define MGEKLMJOFOC_LGEOAJCGMGA_OFFSET UNITYSDK_OFFSET(0x1630AB70)
#define MGEKLMJOFOC_LHHHGJPBKKO_OFFSET UNITYSDK_OFFSET(0x1630EE40)
#define MGEKLMJOFOC_LIPFJAAJHBJ_OFFSET UNITYSDK_OFFSET(0x1631AC80)
#define MGEKLMJOFOC_LNICINBADKH_OFFSET UNITYSDK_OFFSET(0x163147F0)
#define MGEKLMJOFOC_MCMGFBOIEAK_OFFSET UNITYSDK_OFFSET(0x1630B2C0)
#define MGEKLMJOFOC_MDLEMIOECHL_OFFSET UNITYSDK_OFFSET(0x16314120)
#define MGEKLMJOFOC_MKNOIFCIIAC_OFFSET UNITYSDK_OFFSET(0x16317D20)
#define MGEKLMJOFOC_MMNHJMFFLCN_OFFSET UNITYSDK_OFFSET(0x1630A360)
#define MGEKLMJOFOC_NGAODADLBLE_OFFSET UNITYSDK_OFFSET(0x16316E80)
#define MGEKLMJOFOC_NJCPCAABGNE_1_OFFSET UNITYSDK_OFFSET(0x1631A9C0)
#define MGEKLMJOFOC_NJCPCAABGNE_OFFSET UNITYSDK_OFFSET(0x1630F000)
#define MGEKLMJOFOC_NKDBIABJLNB_OFFSET UNITYSDK_OFFSET(0x163107A0)
#define MGEKLMJOFOC_NMPLABEGPNE_OFFSET UNITYSDK_OFFSET(0x1630BFC0)
#define MGEKLMJOFOC_NNOKDPEMGLL_OFFSET UNITYSDK_OFFSET(0x16310B70)
#define MGEKLMJOFOC_OEAIIMKJGKH_OFFSET UNITYSDK_OFFSET(0x1630E3B0)
#define MGEKLMJOFOC_OGPHOMBOJCC_OFFSET UNITYSDK_OFFSET(0x1631BDE0)
#define MGEKLMJOFOC_OHMMCLGBELO_OFFSET UNITYSDK_OFFSET(0x16312650)
#define MGEKLMJOFOC_OKBNFGFKBOC_OFFSET UNITYSDK_OFFSET(0x163175F0)
#define MGEKLMJOFOC_PBOOMDIGOOP_OFFSET UNITYSDK_OFFSET(0x163199C0)
#define MGEKLMJOFOC_PDECHLMLNCD_OFFSET UNITYSDK_OFFSET(0x16313B50)
#define MGEKLMJOFOC_PJABBFPDEDG_OFFSET UNITYSDK_OFFSET(0x163155E0)
#define MGEKLMJOFOC_PJDHEGPPNEN_OFFSET UNITYSDK_OFFSET(0x163102B0)
#define MGEKLMJOFOC_PKGNFPODIOH_OFFSET UNITYSDK_OFFSET(0x1630C410)
#define MGEKLMJOFOC_PNEFNKJIMBE_OFFSET UNITYSDK_OFFSET(0x1630C940)
#define MGEKLMJOFOC_POLKPEGCGIA_OFFSET UNITYSDK_OFFSET(0x1630CB80)
#define MGEKLMJOFOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1630A1C0)

inline static constexpr unsigned int MGEKLMJOFOC_TypeDefinitionIndex = 75751;

class MGEKLMJOFOC : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>** StaticGet_LCKLHJNPJPM()
	{
		return (::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(MGEKLMJOFOC_TypeDefinitionIndex)->GetStaticField(0x351E0);
	}
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_LHGFIFHJPNL()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(MGEKLMJOFOC_TypeDefinitionIndex)->GetStaticField(0x351E8);
	}
	static ::System::Int32* StaticGet_JGIHDOJJELD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MGEKLMJOFOC_TypeDefinitionIndex)->GetStaticField(0xB710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC__CCTOR_OFFSET))();
	}

	static ::MoleMole::EntityHandle BFECFOLOIDI(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 OAFKNOBFLNH)
	{
		return ((::MoleMole::EntityHandle(*)(::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BFECFOLOIDI_OFFSET))(BKPCDAMPGJF, OAFKNOBFLNH);
	}

	static ::System::Void MMNHJMFFLCN(::System::Boolean JJDNDIGHEFC, ::JJDGCGGPIGD JOMJEFDEPLJ, ::System::Action* GDFOMOHHMOJ, ::System::Boolean ACOEAABCMKF)
	{
		return ((::System::Void(*)(::System::Boolean, ::JJDGCGGPIGD, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_MMNHJMFFLCN_OFFSET))(JJDNDIGHEFC, JOMJEFDEPLJ, GDFOMOHHMOJ, ACOEAABCMKF);
	}

	static ::PBIJHOKKMBO* EOODLPCEBNN(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::PBIJHOKKMBO*(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EOODLPCEBNN_OFFSET))(BKPCDAMPGJF);
	}

	static ::System::Void CCJOMLAIHEH(::PBIJHOKKMBO*& EDMJOAJPJOL, ::KBLAIMHECJG& NBDKHPMDFKK, ::System::Int32& EFMKOIGFPKI)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::KBLAIMHECJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CCJOMLAIHEH_OFFSET))(EDMJOAJPJOL, NBDKHPMDFKK, EFMKOIGFPKI);
	}

	static ::System::String* GPNDHKIOMBO(::System::Int32 PLGALFFLPHN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GPNDHKIOMBO_OFFSET))(PLGALFFLPHN);
	}

	static ::System::Void NMPLABEGPNE(::System::Int32 GGPHAEAKPCJ, ::System::Action_1<::System::Action*>* LKMHKHLHDJN)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Action_1<::System::Action*>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NMPLABEGPNE_OFFSET))(GGPHAEAKPCJ, LKMHKHLHDJN);
	}

	static ::System::UInt32 KAPAOLKANDA(::MoleMole::EntityHandle& GBHIOJNDKEM)
	{
		return ((::System::UInt32(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_KAPAOLKANDA_OFFSET))(GBHIOJNDKEM);
	}

	static ::System::Void PKGNFPODIOH(::MoleMole::QuickEditContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::MoleMole::QuickEditContext*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PKGNFPODIOH_OFFSET))(JFOCNGJBBPF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*>* LGEOAJCGMGA(::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* CMFJGEPINBH, ::KLAALPHACFG* KLLAKMBNANC)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*>*(*)(::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LGEOAJCGMGA_OFFSET))(CMFJGEPINBH, KLLAKMBNANC);
	}

	static ::System::Boolean PNEFNKJIMBE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PNEFNKJIMBE_OFFSET))();
	}

	static ::PBIJHOKKMBO* POLKPEGCGIA(::AOMANJANOBH*& GHOMHMEDDNJ, ::System::Int32& CJKNNCFDAAN)
	{
		return ((::PBIJHOKKMBO*(*)(::AOMANJANOBH*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_POLKPEGCGIA_OFFSET))(GHOMHMEDDNJ, CJKNNCFDAAN);
	}

	static ::System::Int32 IELMFDBPPOM(::System::Int32 LNPNBPCNFHH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IELMFDBPPOM_OFFSET))(LNPNBPCNFHH);
	}

	static ::System::Boolean KDDILPILOHN(::CHGCELJKKPK* AKLDFJOPIPI)
	{
		return ((::System::Boolean(*)(::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_KDDILPILOHN_OFFSET))(AKLDFJOPIPI);
	}

	static ::System::Boolean KBMLFNPECAB(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::COMDBNFOJOF))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_KBMLFNPECAB_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Boolean IDADHAJAEIE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IDADHAJAEIE_OFFSET))();
	}

	static ::System::Boolean IGEFCLCMMJC(::System::Int32 IAJJINEEIPD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IGEFCLCMMJC_OFFSET))(IAJJINEEIPD);
	}

	static ::MoleMole::UIActivePropsWindowContext* ILGCJDOEMPM(::MoleMole::UIActivePropsWindowContext* JFOCNGJBBPF)
	{
		return ((::MoleMole::UIActivePropsWindowContext*(*)(::MoleMole::UIActivePropsWindowContext*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_ILGCJDOEMPM_OFFSET))(JFOCNGJBBPF);
	}

	static ::System::Boolean FHGIMLCNDGK(::PBIJHOKKMBO* EDMJOAJPJOL)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_FHGIMLCNDGK_OFFSET))(EDMJOAJPJOL);
	}

	static ::PBIJHOKKMBO* JNMBAACKHCH(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::PBIJHOKKMBO*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_JNMBAACKHCH_OFFSET))(BKPCDAMPGJF);
	}

	static ::HALJDHEKNFG* LHHHGJPBKKO(::System::Int32 MAICBCLEJJL, ::System::Int32 GDEBBOHFMNP, ::System::Int32& CGCNECKLAHH)
	{
		return ((::HALJDHEKNFG*(*)(::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LHHHGJPBKKO_OFFSET))(MAICBCLEJJL, GDEBBOHFMNP, CGCNECKLAHH);
	}

	static ::System::Boolean NJCPCAABGNE(::COMDBNFOJOF DFAEJKIBHIJ, ::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Boolean(*)(::COMDBNFOJOF, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NJCPCAABGNE_OFFSET))(DFAEJKIBHIJ, LACNGPIHBON, MFMEIHEEHAM);
	}

	static ::System::Void AIDMAMFOPNP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AIDMAMFOPNP_OFFSET))();
	}

	static ::System::Boolean OEAIIMKJGKH(::System::Int32 IAJJINEEIPD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OEAIIMKJGKH_OFFSET))(IAJJINEEIPD);
	}

	static ::System::Boolean JPKDLJIKLHL(::PBIJHOKKMBO* EDMJOAJPJOL)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_JPKDLJIKLHL_OFFSET))(EDMJOAJPJOL);
	}

	static ::System::Void LBEPDLKDJGI(::System::Action_1<::System::Action*>* LKMHKHLHDJN, ::System::Int32 GGPHAEAKPCJ, ::System::Action* AOKGFCOEGFG, ::System::Action* ALDFOIOJJEJ)
	{
		return ((::System::Void(*)(::System::Action_1<::System::Action*>*, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LBEPDLKDJGI_OFFSET))(LKMHKHLHDJN, GGPHAEAKPCJ, AOKGFCOEGFG, ALDFOIOJJEJ);
	}

	static ::System::Void NKDBIABJLNB(::PDEAKABCPII* EPIGAOOMLCD, ::System::Action* NBIENGJNFJJ)
	{
		return ((::System::Void(*)(::PDEAKABCPII*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NKDBIABJLNB_OFFSET))(EPIGAOOMLCD, NBIENGJNFJJ);
	}

	static ::System::Void NNOKDPEMGLL(::CAJPOMFEFDH* ONHPIICCCDC)
	{
		return ((::System::Void(*)(::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NNOKDPEMGLL_OFFSET))(ONHPIICCCDC);
	}

	static ::System::Void BJBGKACHAAP(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Int32 CJKNNCFDAAN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BJBGKACHAAP_OFFSET))(EDMJOAJPJOL, CJKNNCFDAAN);
	}

	static ::System::Void DJHFAOHOMDL(::CAJPOMFEFDH* ONHPIICCCDC)
	{
		return ((::System::Void(*)(::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DJHFAOHOMDL_OFFSET))(ONHPIICCCDC);
	}

	static ::System::Boolean CHALHKLHDGK(::System::Int32 NBOKJJKDIPK, ::System::Int32 MEHHHOOIDJN, ::GDFACCLFDIE KDGLIEKCDJB, ::Foundation::ViewObject::GroupMemberIdentifier& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::GDFACCLFDIE, ::Foundation::ViewObject::GroupMemberIdentifier&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CHALHKLHDGK_OFFSET))(NBOKJJKDIPK, MEHHHOOIDJN, KDGLIEKCDJB, FEJGHKDKIIL);
	}

	static ::System::Boolean FENLAKLGHBN(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_FENLAKLGHBN_OFFSET))(NAOOJMBJMCH);
	}

	static ::System::Void EBFFLKBEKAN(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::ODOCOHDEKDM* INLNNIPMHPH)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EBFFLKBEKAN_OFFSET))(OFPNEPGPDLI, INLNNIPMHPH);
	}

	static ::System::Boolean LEOMPNDPAGI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LEOMPNDPAGI_OFFSET))();
	}

	static ::System::Void CLLAINJHDDC(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Int32 CJKNNCFDAAN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CLLAINJHDDC_OFFSET))(EDMJOAJPJOL, CJKNNCFDAAN);
	}

	static ::System::Boolean LBFFECOFEIA(::AOMANJANOBH* GHOMHMEDDNJ)
	{
		return ((::System::Boolean(*)(::AOMANJANOBH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LBFFECOFEIA_OFFSET))(GHOMHMEDDNJ);
	}

	static ::System::Void GOBLFIOOPPH(::COMDBNFOJOF DFAEJKIBHIJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::COMDBNFOJOF, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GOBLFIOOPPH_OFFSET))(DFAEJKIBHIJ, FBOBPCBMJCP);
	}

	static ::System::Void OHMMCLGBELO(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OHMMCLGBELO_OFFSET))(OFPNEPGPDLI, PDIFNMPOCBN);
	}

	static ::System::Void DDPJNOKHHJG(::CAJPOMFEFDH* ONHPIICCCDC)
	{
		return ((::System::Void(*)(::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DDPJNOKHHJG_OFFSET))(ONHPIICCCDC);
	}

	static ::System::Void KLGGEGCOBBN(::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>* PKADFGGGOCB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_KLGGEGCOBBN_OFFSET))(PKADFGGGOCB);
	}

	static ::System::Single AJHBAEFAMEO(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AJHBAEFAMEO_OFFSET))(CHFGNCBBFPF);
	}

	static ::System::Boolean BJIKDBCPCPD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BJIKDBCPCPD_OFFSET))();
	}

	static ::System::String* CFFCDBLGGCA(::System::Int32 PLGALFFLPHN)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CFFCDBLGGCA_OFFSET))(PLGALFFLPHN);
	}

	static ::System::Void BJJJGBHCMBM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BJJJGBHCMBM_OFFSET))();
	}

	static ::System::Void EDMGIKEMPLO(::COMMDCPELCK* OCJPKDGEDCC, ::System::Boolean KKFOAIDFFGC)
	{
		return ((::System::Void(*)(::COMMDCPELCK*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EDMGIKEMPLO_OFFSET))(OCJPKDGEDCC, KKFOAIDFFGC);
	}

	static ::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>* AFMNLFGKCMI(::System::Int32 FACFFLGCBOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AFMNLFGKCMI_OFFSET))(FACFFLGCBOD);
	}

	static ::System::Void DCHMMMLJFOF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DCHMMMLJFOF_OFFSET))();
	}

	static ::System::Boolean DLGMMNFIPGL(::PBIJHOKKMBO*& EDMJOAJPJOL, ::KBLAIMHECJG& NBDKHPMDFKK, ::System::Int32& EFMKOIGFPKI)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*&, ::KBLAIMHECJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DLGMMNFIPGL_OFFSET))(EDMJOAJPJOL, NBDKHPMDFKK, EFMKOIGFPKI);
	}

	static ::System::Void JOEIPBPKCJK(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::ODOCOHDEKDM* INLNNIPMHPH)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_JOEIPBPKCJK_OFFSET))(OFPNEPGPDLI, INLNNIPMHPH);
	}

	static ::System::Boolean CDMMECIHPOO(::AOMANJANOBH* GHOMHMEDDNJ)
	{
		return ((::System::Boolean(*)(::AOMANJANOBH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CDMMECIHPOO_OFFSET))(GHOMHMEDDNJ);
	}

	static ::System::Void MDLEMIOECHL(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Int32 CJKNNCFDAAN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_MDLEMIOECHL_OFFSET))(EDMJOAJPJOL, CJKNNCFDAAN);
	}

	static ::System::Boolean DOGAIBHOAID(::System::Collections::Generic::List_1<::System::UInt32>* NOFEBNLJOID, ::System::Collections::Generic::List_1<::System::Int32>* FKIOKHKMJFG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DOGAIBHOAID_OFFSET))(NOFEBNLJOID, FKIOKHKMJFG);
	}

	static ::System::Void LNICINBADKH(::System::Boolean ECCONCFAKOM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LNICINBADKH_OFFSET))(ECCONCFAKOM);
	}

	static ::System::Void HMDFKAABBIJ(::System::Int32 BIMLGINALJF, ::System::Int32 DMEEFJDDBNI, ::System::Collections::Generic::List_1<::System::Int32>* APFKIHFAMID)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_HMDFKAABBIJ_OFFSET))(BIMLGINALJF, DMEEFJDDBNI, APFKIHFAMID);
	}

	static ::MoleMole::EntityHandle PJABBFPDEDG(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 OAFKNOBFLNH)
	{
		return ((::MoleMole::EntityHandle(*)(::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PJABBFPDEDG_OFFSET))(BKPCDAMPGJF, OAFKNOBFLNH);
	}

	static ::System::Boolean DPHJPDOPPIP(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DPHJPDOPPIP_OFFSET))(GBHIOJNDKEM);
	}

	static ::System::Void CBDBIDJCNKC(::ODOCOHDEKDM*& KFBPOGANABI, ::MoleMole::Config::BaseProperty& MHHECCPBKIE, ::System::Double& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::ODOCOHDEKDM*&, ::MoleMole::Config::BaseProperty&, ::System::Double&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CBDBIDJCNKC_OFFSET))(KFBPOGANABI, MHHECCPBKIE, HNKPIJBBEMN);
	}

	static ::System::Boolean DPNNKIGFLML(::OGILPMBLOPO* KNINPBLJJNK, ::System::Action_1<::System::Boolean>* GOMMDKFOLKH)
	{
		return ((::System::Boolean(*)(::OGILPMBLOPO*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DPNNKIGFLML_OFFSET))(KNINPBLJJNK, GOMMDKFOLKH);
	}

	static ::System::Void EHPJAEDGIIH(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EHPJAEDGIIH_OFFSET))(OFPNEPGPDLI, PDIFNMPOCBN);
	}

	static ::System::Boolean EHFCCHHLMCL(::PBIJHOKKMBO*& EDMJOAJPJOL, ::KBLAIMHECJG& NBDKHPMDFKK, ::System::Int32& EFMKOIGFPKI)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*&, ::KBLAIMHECJG&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EHFCCHHLMCL_OFFSET))(EDMJOAJPJOL, NBDKHPMDFKK, EFMKOIGFPKI);
	}

	static ::DLGGGKAKAHL HKIGBNKNMIL(::System::Int32 BIMLGINALJF, ::UnityEngine::Vector3 MIGCPJFLJHA, ::GDFACCLFDIE KDGLIEKCDJB, ::System::Int32 DMEEFJDDBNI)
	{
		return ((::DLGGGKAKAHL(*)(::System::Int32, ::UnityEngine::Vector3, ::GDFACCLFDIE, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_HKIGBNKNMIL_OFFSET))(BIMLGINALJF, MIGCPJFLJHA, KDGLIEKCDJB, DMEEFJDDBNI);
	}

	static ::System::Void IAPHFGKOEFM(::System::Int32& OOOBEPHENFA, ::System::Int32& FACFFLGCBOD)
	{
		return ((::System::Void(*)(::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IAPHFGKOEFM_OFFSET))(OOOBEPHENFA, FACFFLGCBOD);
	}

	static ::System::Void AHFLENBINHA(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::ODOCOHDEKDM* INLNNIPMHPH)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AHFLENBINHA_OFFSET))(OFPNEPGPDLI, INLNNIPMHPH);
	}

	static ::System::Void JCPAEODFNLG(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Single OJFCMMEEBIN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Single))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_JCPAEODFNLG_OFFSET))(EDMJOAJPJOL, OJFCMMEEBIN);
	}

	static ::System::Void GOLNGNALBCM(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Single OJFCMMEEBIN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Single))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GOLNGNALBCM_OFFSET))(EDMJOAJPJOL, OJFCMMEEBIN);
	}

	static ::System::Boolean MKNOIFCIIAC(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_MKNOIFCIIAC_OFFSET))(HICIJLFGCNL);
	}

	static ::System::Boolean IIGCMLPEHCG(::PDEAKABCPII* EPIGAOOMLCD, ::MGEKLMJOFOC_BDAFKPDCBGP& param_1)
	{
		return ((::System::Boolean(*)(::PDEAKABCPII*, ::MGEKLMJOFOC_BDAFKPDCBGP&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IIGCMLPEHCG_OFFSET))(EPIGAOOMLCD, param_1);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::EntityHandle>* NGAODADLBLE(::System::Int32& FACFFLGCBOD)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::EntityHandle>*(*)(::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NGAODADLBLE_OFFSET))(FACFFLGCBOD);
	}

	static ::System::Void HAGENCCKOBG(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Int32 CJKNNCFDAAN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_HAGENCCKOBG_OFFSET))(EDMJOAJPJOL, CJKNNCFDAAN);
	}

	static ::System::Void BLDDFAAIDKM(::CHGCELJKKPK* PHHDCIKMJBO, ::System::Action_1<::System::Action*>* LKMHKHLHDJN, ::System::Action* ALDFOIOJJEJ)
	{
		return ((::System::Void(*)(::CHGCELJKKPK*, ::System::Action_1<::System::Action*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BLDDFAAIDKM_OFFSET))(PHHDCIKMJBO, LKMHKHLHDJN, ALDFOIOJJEJ);
	}

	static ::System::Boolean AAHEJHNHKGJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AAHEJHNHKGJ_OFFSET))();
	}

	static ::System::Void IOGGGNOPHMJ(::CHGCELJKKPK* PHHDCIKMJBO, ::System::Action_1<::System::Action*>* LKMHKHLHDJN, ::System::Action* ALDFOIOJJEJ)
	{
		return ((::System::Void(*)(::CHGCELJKKPK*, ::System::Action_1<::System::Action*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IOGGGNOPHMJ_OFFSET))(PHHDCIKMJBO, LKMHKHLHDJN, ALDFOIOJJEJ);
	}

	static ::System::Void EJEFMMMHDMB(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EJEFMMMHDMB_OFFSET))(OFPNEPGPDLI, PDIFNMPOCBN);
	}

	static ::System::Void PBOOMDIGOOP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PBOOMDIGOOP_OFFSET))();
	}

	static ::System::Boolean NJCPCAABGNE_1(::System::Int32 IAJJINEEIPD, ::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_NJCPCAABGNE_1_OFFSET))(IAJJINEEIPD, LACNGPIHBON, MFMEIHEEHAM);
	}

	static ::System::Void MCMGFBOIEAK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_MCMGFBOIEAK_OFFSET))();
	}

	static ::System::Void OKBNFGFKBOC(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::ODOCOHDEKDM* INLNNIPMHPH)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OKBNFGFKBOC_OFFSET))(OFPNEPGPDLI, INLNNIPMHPH);
	}

	static ::System::String* BLAIGOBMFCB(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BLAIGOBMFCB_OFFSET))(HICIJLFGCNL);
	}

	static ::System::Boolean AKODACMJOFK(::PBIJHOKKMBO* EDMJOAJPJOL)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AKODACMJOFK_OFFSET))(EDMJOAJPJOL);
	}

	static ::System::Void GNFIMKMFPDO(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>* OFPNEPGPDLI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN, ::System::Int32 BLOAPIBCEPD)
	{
		return ((::System::Void(*)(::KCIJJHEEDEC_2<::System::UInt32, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_GNFIMKMFPDO_OFFSET))(OFPNEPGPDLI, PDIFNMPOCBN, BLOAPIBCEPD);
	}

	static ::System::Boolean IEKHADCMOHH(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IEKHADCMOHH_OFFSET))(CHFGNCBBFPF);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::EntityHandle>* LDPNGLGMDAJ(::System::Int32& OOOBEPHENFA)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::EntityHandle>*(*)(::System::Int32&))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LDPNGLGMDAJ_OFFSET))(OOOBEPHENFA);
	}

	static ::System::Boolean LIPFJAAJHBJ(::System::Action_1<::System::Action*>* LKMHKHLHDJN, ::System::Action* AOKGFCOEGFG, ::System::Action* ALDFOIOJJEJ, ::System::Boolean EJPFHFJKFDL)
	{
		return ((::System::Boolean(*)(::System::Action_1<::System::Action*>*, ::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LIPFJAAJHBJ_OFFSET))(LKMHKHLHDJN, AOKGFCOEGFG, ALDFOIOJJEJ, EJPFHFJKFDL);
	}

	static ::MoleMole::UIRoleSelectPageContext* CJJGKMGEKBD(::System::Int32 AJMDDBDLCOD, ::Il2CppArray<::OMAEGAOCBAK*>* LEIICHIPOMJ)
	{
		return ((::MoleMole::UIRoleSelectPageContext*(*)(::System::Int32, ::Il2CppArray<::OMAEGAOCBAK*>*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_CJJGKMGEKBD_OFFSET))(AJMDDBDLCOD, LEIICHIPOMJ);
	}

	static ::System::Boolean DDGLKAKDAIO(::System::Int32 IAJJINEEIPD, ::System::Action* EFFNIKDMKCA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DDGLKAKDAIO_OFFSET))(IAJJINEEIPD, EFFNIKDMKCA);
	}

	static ::System::Void BGBBABIHNGO(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Single OJFCMMEEBIN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Single))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BGBBABIHNGO_OFFSET))(EDMJOAJPJOL, OJFCMMEEBIN);
	}

	static ::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>* AAFBABIEPNI(::System::Int32 OOOBEPHENFA)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::PBIJHOKKMBO*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AAFBABIEPNI_OFFSET))(OOOBEPHENFA);
	}

	static ::System::Boolean DPDOALFIOCE(::System::Int32 KOHODCIHOCM)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_DPDOALFIOCE_OFFSET))(KOHODCIHOCM);
	}

	static ::System::Void KDHPHCAEMKP(::PBIJHOKKMBO*& EDMJOAJPJOL, ::System::Single OJFCMMEEBIN)
	{
		return ((::System::Void(*)(::PBIJHOKKMBO*&, ::System::Single))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_KDHPHCAEMKP_OFFSET))(EDMJOAJPJOL, OJFCMMEEBIN);
	}

	static ::DHMCJBOIPPL* PDECHLMLNCD()
	{
		return ((::DHMCJBOIPPL*(*)())((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PDECHLMLNCD_OFFSET))();
	}

	static ::System::Boolean IPNMCOCKPAN(::PBIJHOKKMBO* EDMJOAJPJOL)
	{
		return ((::System::Boolean(*)(::PBIJHOKKMBO*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_IPNMCOCKPAN_OFFSET))(EDMJOAJPJOL);
	}

	static ::System::Boolean OGPHOMBOJCC(::AOMANJANOBH* GHOMHMEDDNJ)
	{
		return ((::System::Boolean(*)(::AOMANJANOBH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_OGPHOMBOJCC_OFFSET))(GHOMHMEDDNJ);
	}

	static ::PBIJHOKKMBO* BCLJJMHBAJK(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::PBIJHOKKMBO*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BCLJJMHBAJK_OFFSET))(BKPCDAMPGJF);
	}

	static ::System::Void PJDHEGPPNEN(::KDPGHLOPOEM EOFCJIOHOBJ)
	{
		return ((::System::Void(*)(::KDPGHLOPOEM))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PJDHEGPPNEN_OFFSET))(EOFCJIOHOBJ);
	}
};
