#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPHMIMMIHE.h"
#include "unitysdk/EJMFHLKNPCA.h"
#include "unitysdk/FOJCFODNHCL.h"
#include "unitysdk/GJNLJNCGABH.h"
#include "unitysdk/KILLBFNEIOG_1.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/NEEAPHKOEDO.h"
#include "unitysdk/NapRenderEntityFlags.h"
#include "unitysdk/PPLEENAGHKN.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/LEPELPIPGDD.h"
#include "unitysdk/MoleMole/Battle/MaterialPropertyModifierExtraParams.h"
#include "unitysdk/OMLCGFAIBGO_GPENELKMJMP.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHHCBJIJOAH;
class BNGINEINMMG;
class FCJGEEGPFAC;
class FMNFIBPJCPA;
class GIAOGFILBGB;
class HJHDHIOGGAI;
class INBIFBBJNMN;
class NPMDJLIFFLE;
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole { class MonoRenderHandler; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class RenderMaterial; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Collections { template <typename T> class ManagedBlockQueue_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Profiling { class CustomSampler; }

#define OMLCGFAIBGO_ACHMHLIENDO_OFFSET UNITYSDK_OFFSET(0x1B87B9D0)
#define OMLCGFAIBGO_AELHDHFNBCH_OFFSET UNITYSDK_OFFSET(0x1B87E0F0)
#define OMLCGFAIBGO_AENJODPKIPD_OFFSET UNITYSDK_OFFSET(0x14A3F2C0)
#define OMLCGFAIBGO_AJKNCBIMPGA_OFFSET UNITYSDK_OFFSET(0x14A47850)
#define OMLCGFAIBGO_ALAKFHFCMPF_OFFSET UNITYSDK_OFFSET(0x14A429F0)
#define OMLCGFAIBGO_ALDBJDPMMAP_OFFSET UNITYSDK_OFFSET(0x14A0B420)
#define OMLCGFAIBGO_ALNCGOFICHB_OFFSET UNITYSDK_OFFSET(0x1B87C490)
#define OMLCGFAIBGO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14A411C0)
#define OMLCGFAIBGO_AOGANABJMOA_OFFSET UNITYSDK_OFFSET(0x14A4DB70)
#define OMLCGFAIBGO_APLPEIAAOIN_OFFSET UNITYSDK_OFFSET(0x14A3DD50)
#define OMLCGFAIBGO_APOMBKIFEBL_OFFSET UNITYSDK_OFFSET(0x1B87F5F0)
#define OMLCGFAIBGO_BADLNCEPMCK_OFFSET UNITYSDK_OFFSET(0x14A3E690)
#define OMLCGFAIBGO_BBJPLLBCNKK_OFFSET UNITYSDK_OFFSET(0x1B87C350)
#define OMLCGFAIBGO_BEPGNDMJPPD_OFFSET UNITYSDK_OFFSET(0x1B87DD80)
#define OMLCGFAIBGO_BFBNDNPECLN_OFFSET UNITYSDK_OFFSET(0x14A3D420)
#define OMLCGFAIBGO_BFJEDJEDCEP_OFFSET UNITYSDK_OFFSET(0x14A42DF0)
#define OMLCGFAIBGO_BFNFMBLKBMP_OFFSET UNITYSDK_OFFSET(0x14A3F6A0)
#define OMLCGFAIBGO_BHLBOPKJCPA_OFFSET UNITYSDK_OFFSET(0x14A4F3B0)
#define OMLCGFAIBGO_BIJIJGHEEEE_OFFSET UNITYSDK_OFFSET(0x14A4DA30)
#define OMLCGFAIBGO_BIPNGDALJEA_OFFSET UNITYSDK_OFFSET(0x1B87BD00)
#define OMLCGFAIBGO_BMBDHLLIJKE_OFFSET UNITYSDK_OFFSET(0x14A4D6C0)
#define OMLCGFAIBGO_BNEJHKCHHPP_OFFSET UNITYSDK_OFFSET(0x14A42420)
#define OMLCGFAIBGO_BNPMLKBHILN_OFFSET UNITYSDK_OFFSET(0x14A4CA90)
#define OMLCGFAIBGO_BPFIKGBDNMN_OFFSET UNITYSDK_OFFSET(0x1B87EED0)
#define OMLCGFAIBGO_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x14A3F610)
#define OMLCGFAIBGO_CGHJJPLIDOE_OFFSET UNITYSDK_OFFSET(0x14A4A960)
#define OMLCGFAIBGO_CGPPHHCANCO_OFFSET UNITYSDK_OFFSET(0x14A4CDF0)
#define OMLCGFAIBGO_CNEAOONDHOL_OFFSET UNITYSDK_OFFSET(0x14A4D190)
#define OMLCGFAIBGO_CNPJBLCJJNJ_OFFSET UNITYSDK_OFFSET(0x14A47210)
#define OMLCGFAIBGO_COPAECGDKPN_OFFSET UNITYSDK_OFFSET(0x14A45ED0)
#define OMLCGFAIBGO_CPFBGFLGMPD_OFFSET UNITYSDK_OFFSET(0x14A4CB50)
#define OMLCGFAIBGO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14A38690)
#define OMLCGFAIBGO_DCGMIPKLCJF_OFFSET UNITYSDK_OFFSET(0x1B87E150)
#define OMLCGFAIBGO_DFADOCJLDML_OFFSET UNITYSDK_OFFSET(0x14A48EE0)
#define OMLCGFAIBGO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14A48540)
#define OMLCGFAIBGO_DIKFIBEHELL_OFFSET UNITYSDK_OFFSET(0x14A47030)
#define OMLCGFAIBGO_DJFIFJNBOFH_OFFSET UNITYSDK_OFFSET(0x1B87DC20)
#define OMLCGFAIBGO_DLJDDOEFJFH_OFFSET UNITYSDK_OFFSET(0x14A42D90)
#define OMLCGFAIBGO_DLNFEGMHFIP_OFFSET UNITYSDK_OFFSET(0x14A485D0)
#define OMLCGFAIBGO_DNJJIDNGPIA_OFFSET UNITYSDK_OFFSET(0x14A455F0)
#define OMLCGFAIBGO_DNKBHAPJNAC_OFFSET UNITYSDK_OFFSET(0x14A4B960)
#define OMLCGFAIBGO_DNNCFPIDDKI_OFFSET UNITYSDK_OFFSET(0x14A3D790)
#define OMLCGFAIBGO_DNPANLNNCPD_OFFSET UNITYSDK_OFFSET(0x14A3D900)
#define OMLCGFAIBGO_DOFPEIDNDFM_OFFSET UNITYSDK_OFFSET(0x1B87CFE0)
#define OMLCGFAIBGO_EAKMJPLOLBD_OFFSET UNITYSDK_OFFSET(0x14A40100)
#define OMLCGFAIBGO_EBBFPEDJPME_OFFSET UNITYSDK_OFFSET(0x1B87CC40)
#define OMLCGFAIBGO_EEGPCDFNFON_OFFSET UNITYSDK_OFFSET(0x14A3D6C0)
#define OMLCGFAIBGO_EEJONPPKEBA_OFFSET UNITYSDK_OFFSET(0x14A4D800)
#define OMLCGFAIBGO_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x14A3DCC0)
#define OMLCGFAIBGO_EGDEALABBPK_OFFSET UNITYSDK_OFFSET(0x14A3E940)
#define OMLCGFAIBGO_EGPENBGLKMB_OFFSET UNITYSDK_OFFSET(0x14A44C70)
#define OMLCGFAIBGO_EIHJAKIOGBJ_OFFSET UNITYSDK_OFFSET(0x14A49030)
#define OMLCGFAIBGO_ELDGHGLOAHM_OFFSET UNITYSDK_OFFSET(0x14A43FD0)
#define OMLCGFAIBGO_EMMGICEFELA_OFFSET UNITYSDK_OFFSET(0x14A3AD50)
#define OMLCGFAIBGO_EMNJENIFDBN_OFFSET UNITYSDK_OFFSET(0x14A4C400)
#define OMLCGFAIBGO_ENMBCJHLEIH_OFFSET UNITYSDK_OFFSET(0x14A4BD90)
#define OMLCGFAIBGO_EPMAIDNHELH_OFFSET UNITYSDK_OFFSET(0x1B87DEF0)
#define OMLCGFAIBGO_FBJKJMBEAEA_OFFSET UNITYSDK_OFFSET(0x14A3FA10)
#define OMLCGFAIBGO_FCKCOBPDMAC_OFFSET UNITYSDK_OFFSET(0x14A44240)
#define OMLCGFAIBGO_FEMMBPNJGAK_OFFSET UNITYSDK_OFFSET(0x1B87C3E0)
#define OMLCGFAIBGO_FEMOIDIBOGD_OFFSET UNITYSDK_OFFSET(0x14A46760)
#define OMLCGFAIBGO_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14A3ABE0)
#define OMLCGFAIBGO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14A46680)
#define OMLCGFAIBGO_FJELKBAAOCP_OFFSET UNITYSDK_OFFSET(0x14A3F180)
#define OMLCGFAIBGO_FLKDBMPKCIK_OFFSET UNITYSDK_OFFSET(0x14A492D0)
#define OMLCGFAIBGO_FMHAMBMDCBC_OFFSET UNITYSDK_OFFSET(0x14A4C130)
#define OMLCGFAIBGO_FNBDLPBKFNH_OFFSET UNITYSDK_OFFSET(0x1B87DE20)
#define OMLCGFAIBGO_FOPIEFBIAFH_OFFSET UNITYSDK_OFFSET(0x14A4D010)
#define OMLCGFAIBGO_FPOJEAFGGFL_OFFSET UNITYSDK_OFFSET(0x1B87FF30)
#define OMLCGFAIBGO_GBMPOHKKGGD_OFFSET UNITYSDK_OFFSET(0x14A49810)
#define OMLCGFAIBGO_GDHDHCPAGAA_OFFSET UNITYSDK_OFFSET(0x14A395A0)
#define OMLCGFAIBGO_GDONGOMOFLD_OFFSET UNITYSDK_OFFSET(0x14A49D30)
#define OMLCGFAIBGO_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x14A44E20)
#define OMLCGFAIBGO_GGFLJFEALHK_OFFSET UNITYSDK_OFFSET(0x14A3CCB0)
#define OMLCGFAIBGO_GIJKHHFDEFB_OFFSET UNITYSDK_OFFSET(0x14A39EC0)
#define OMLCGFAIBGO_GODHFCOILDN_OFFSET UNITYSDK_OFFSET(0x14A44F90)
#define OMLCGFAIBGO_HBHGBFBGFHL_OFFSET UNITYSDK_OFFSET(0x14A3EA70)
#define OMLCGFAIBGO_HBLDANKDFHD_OFFSET UNITYSDK_OFFSET(0x14A46FB0)
#define OMLCGFAIBGO_HCFJGACGHIL_OFFSET UNITYSDK_OFFSET(0x14A4A150)
#define OMLCGFAIBGO_HEBHDEFIAEA_OFFSET UNITYSDK_OFFSET(0x14A3F010)
#define OMLCGFAIBGO_HFOMJDIIDCA_OFFSET UNITYSDK_OFFSET(0x14A4A1C0)
#define OMLCGFAIBGO_HGPGKHPJLDO_OFFSET UNITYSDK_OFFSET(0x14A4B3E0)
#define OMLCGFAIBGO_HHBMEPHMEJN_OFFSET UNITYSDK_OFFSET(0x14A4D4C0)
#define OMLCGFAIBGO_HKDOIICEDHE_OFFSET UNITYSDK_OFFSET(0x14A45C90)
#define OMLCGFAIBGO_HLCNMDMFFLA_OFFSET UNITYSDK_OFFSET(0x14A45780)
#define OMLCGFAIBGO_HOPPKAEDKPE_OFFSET UNITYSDK_OFFSET(0x14A42F90)
#define OMLCGFAIBGO_IABCCNKJNHK_OFFSET UNITYSDK_OFFSET(0x14A3E7D0)
#define OMLCGFAIBGO_IBKIPAGKNGE_OFFSET UNITYSDK_OFFSET(0x1B880680)
#define OMLCGFAIBGO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14A484B0)
#define OMLCGFAIBGO_IENJHNCEAON_OFFSET UNITYSDK_OFFSET(0x1B87E240)
#define OMLCGFAIBGO_ILHGPFLHJAF_OFFSET UNITYSDK_OFFSET(0x1B87BF00)
#define OMLCGFAIBGO_ILIJLNOEAND_OFFSET UNITYSDK_OFFSET(0x14A4E240)
#define OMLCGFAIBGO_IMNJAHFMLEN_OFFSET UNITYSDK_OFFSET(0x14A4C7C0)
#define OMLCGFAIBGO_INJOLLKEFOC_OFFSET UNITYSDK_OFFSET(0x14A406C0)
#define OMLCGFAIBGO_IPAAANDGACA_OFFSET UNITYSDK_OFFSET(0x14A42EA0)
#define OMLCGFAIBGO_JBDDPDJNDIG_OFFSET UNITYSDK_OFFSET(0x14A47EA0)
#define OMLCGFAIBGO_JDDOOMOHBHN_OFFSET UNITYSDK_OFFSET(0x14A4EDA0)
#define OMLCGFAIBGO_JFNMCHCBFKC_OFFSET UNITYSDK_OFFSET(0x14A44A00)
#define OMLCGFAIBGO_JGEONMIJDCP_OFFSET UNITYSDK_OFFSET(0x14A43850)
#define OMLCGFAIBGO_JJHIHAAJGCC_OFFSET UNITYSDK_OFFSET(0x14A4AE10)
#define OMLCGFAIBGO_JLFOPIIMBDL_OFFSET UNITYSDK_OFFSET(0x14A4B700)
#define OMLCGFAIBGO_JNBJJLGFCJP_OFFSET UNITYSDK_OFFSET(0x14A40CF0)
#define OMLCGFAIBGO_JNDNHIJMENJ_OFFSET UNITYSDK_OFFSET(0x14A480D0)
#define OMLCGFAIBGO_JNOHJLDDEID_OFFSET UNITYSDK_OFFSET(0x14A3BAA0)
#define OMLCGFAIBGO_JONEPIDENAL_OFFSET UNITYSDK_OFFSET(0x14A47C00)
#define OMLCGFAIBGO_JPIKILPLMPP_OFFSET UNITYSDK_OFFSET(0x1B87BC00)
#define OMLCGFAIBGO_KAGDDJGJLJO_OFFSET UNITYSDK_OFFSET(0x14A4B4A0)
#define OMLCGFAIBGO_KAIDNLIJKLK_OFFSET UNITYSDK_OFFSET(0x14A4E6B0)
#define OMLCGFAIBGO_KDKPBFONMNP_OFFSET UNITYSDK_OFFSET(0x1B880430)
#define OMLCGFAIBGO_KEDPNDPODJI_OFFSET UNITYSDK_OFFSET(0x14A3FCA0)
#define OMLCGFAIBGO_KEJGJNMILGP_OFFSET UNITYSDK_OFFSET(0x14A4B5D0)
#define OMLCGFAIBGO_KGGAGALFPAM_OFFSET UNITYSDK_OFFSET(0x14A43B00)
#define OMLCGFAIBGO_KIFAMKBDAIN_OFFSET UNITYSDK_OFFSET(0x1B87E300)
#define OMLCGFAIBGO_KIJEDENAJLC_OFFSET UNITYSDK_OFFSET(0x14A45170)
#define OMLCGFAIBGO_KJBOGIBFNLN_OFFSET UNITYSDK_OFFSET(0x14A3A550)
#define OMLCGFAIBGO_KKBCAPIIMJP_OFFSET UNITYSDK_OFFSET(0x1B880930)
#define OMLCGFAIBGO_KLAMPJFAEOG_OFFSET UNITYSDK_OFFSET(0x14A46370)
#define OMLCGFAIBGO_KNGMFFNKEEJ_OFFSET UNITYSDK_OFFSET(0x14A421C0)
#define OMLCGFAIBGO_LALKMIMEHMK_OFFSET UNITYSDK_OFFSET(0x14A4B240)
#define OMLCGFAIBGO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14A3B100)
#define OMLCGFAIBGO_LBLHPIFJPJO_OFFSET UNITYSDK_OFFSET(0x1B87CE90)
#define OMLCGFAIBGO_LCBAEGDBDFL_OFFSET UNITYSDK_OFFSET(0x14A4BC40)
#define OMLCGFAIBGO_LIMGJGIEKMN_OFFSET UNITYSDK_OFFSET(0x14A4F470)
#define OMLCGFAIBGO_LLBKFCBCCCC_OFFSET UNITYSDK_OFFSET(0x14A4AF20)
#define OMLCGFAIBGO_MCFHFPLNJMK_OFFSET UNITYSDK_OFFSET(0x14A4EA50)
#define OMLCGFAIBGO_MFOOFLPCIKI_OFFSET UNITYSDK_OFFSET(0x14A45040)
#define OMLCGFAIBGO_MGGPDGOFHGM_OFFSET UNITYSDK_OFFSET(0x14A45920)
#define OMLCGFAIBGO_MGLMMBFBLGG_OFFSET UNITYSDK_OFFSET(0x14A3E010)
#define OMLCGFAIBGO_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14A3E740)
#define OMLCGFAIBGO_MMCNGBJLODA_OFFSET UNITYSDK_OFFSET(0x14A4A090)
#define OMLCGFAIBGO_MOMNGELBBNK_OFFSET UNITYSDK_OFFSET(0x14A49110)
#define OMLCGFAIBGO_NDEEAFOADAI_OFFSET UNITYSDK_OFFSET(0x1B87EF20)
#define OMLCGFAIBGO_NHHBLMLJDMH_OFFSET UNITYSDK_OFFSET(0x14A46C60)
#define OMLCGFAIBGO_NIOKDDGPOJB_OFFSET UNITYSDK_OFFSET(0x14A45BE0)
#define OMLCGFAIBGO_NJGKAKFDCIG_OFFSET UNITYSDK_OFFSET(0x14A41D40)
#define OMLCGFAIBGO_NJLPNMPJDJJ_OFFSET UNITYSDK_OFFSET(0x14A4EDF0)
#define OMLCGFAIBGO_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x14A4D5F0)
#define OMLCGFAIBGO_NKOPKALJKBM_OFFSET UNITYSDK_OFFSET(0x14A45330)
#define OMLCGFAIBGO_NLIDNEBHCIO_OFFSET UNITYSDK_OFFSET(0x14A4AFD0)
#define OMLCGFAIBGO_NMCEABLFKOD_OFFSET UNITYSDK_OFFSET(0x14A4C460)
#define OMLCGFAIBGO_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x1B87BE70)
#define OMLCGFAIBGO_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x14A4CDB0)
#define OMLCGFAIBGO_OBEIGKGBMHN_OFFSET UNITYSDK_OFFSET(0x14A43500)
#define OMLCGFAIBGO_OFGMDGHFIAH_OFFSET UNITYSDK_OFFSET(0x14A43210)
#define OMLCGFAIBGO_OGJOGEDBHKN_OFFSET UNITYSDK_OFFSET(0x14A47C40)
#define OMLCGFAIBGO_OHMMOPJMDOH_OFFSET UNITYSDK_OFFSET(0x14A477F0)
#define OMLCGFAIBGO_OIBHDDHGOJB_OFFSET UNITYSDK_OFFSET(0x1B87C160)
#define OMLCGFAIBGO_OKEPBEKIOJJ_OFFSET UNITYSDK_OFFSET(0x14A4E4B0)
#define OMLCGFAIBGO_OLBMPNEBLJF_OFFSET UNITYSDK_OFFSET(0x14A4AA10)
#define OMLCGFAIBGO_OLHLGAJPOKJ_OFFSET UNITYSDK_OFFSET(0x14A49090)
#define OMLCGFAIBGO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14A38A40)
#define OMLCGFAIBGO_ONOEAFCNEDE_OFFSET UNITYSDK_OFFSET(0x14A474A0)
#define OMLCGFAIBGO_OOECCCAGLHF_OFFSET UNITYSDK_OFFSET(0x14A42700)
#define OMLCGFAIBGO_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x14A41D00)
#define OMLCGFAIBGO_PJJIEBLFPFM_OFFSET UNITYSDK_OFFSET(0x14A401A0)
#define OMLCGFAIBGO_PLLFALECAIM_OFFSET UNITYSDK_OFFSET(0x14A3ECA0)
#define OMLCGFAIBGO_PNKNCIBOIDF_OFFSET UNITYSDK_OFFSET(0x14A445F0)
#define OMLCGFAIBGO_START_OFFSET UNITYSDK_OFFSET(0x14A385C0)
#define OMLCGFAIBGO_UPDATE_OFFSET UNITYSDK_OFFSET(0x14A39640)
#define OMLCGFAIBGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A3BEE0)
#define OMLCGFAIBGO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A3BE90)

inline static constexpr unsigned int OMLCGFAIBGO_TypeDefinitionIndex = 85831;

class OMLCGFAIBGO : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::EJMFHLKNPCA>** StaticGet_GOFKKNACHFM()
	{
		return (::System::Collections::Generic::List_1<::EJMFHLKNPCA>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310D0);
	}
	static ::Unity::Collections::ManagedBlockQueue_1<::FOJCFODNHCL>** StaticGet_OFIKJKNKKEE()
	{
		return (::Unity::Collections::ManagedBlockQueue_1<::FOJCFODNHCL>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310D8);
	}
	static ::System::Collections::Generic::List_1<::KILLBFNEIOG_1<::System::UInt32>>** StaticGet_ANKOLELHNFN()
	{
		return (::System::Collections::Generic::List_1<::KILLBFNEIOG_1<::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310E0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>** StaticGet_FMFKMHIMMEM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310E8);
	}
	static ::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_HHBMIKLJDKA()
	{
		return (::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310F0);
	}
	static ::System::Collections::Generic::List_1<::INBIFBBJNMN*>** StaticGet_DEADEFEEMMN()
	{
		return (::System::Collections::Generic::List_1<::INBIFBBJNMN*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x310F8);
	}
	static ::System::Collections::Generic::List_1<::BHHCBJIJOAH*>** StaticGet_DMOGABADINA()
	{
		return (::System::Collections::Generic::List_1<::BHHCBJIJOAH*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31100);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_FIEECAALMPI()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31108);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::GJNLJNCGABH>** StaticGet_BFDECIJMLLE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::GJNLJNCGABH>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31110);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_COBKPBAADLG()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31118);
	}
	static ::System::Collections::Generic::Dictionary_2<::BHHCBJIJOAH*, ::System::Collections::Generic::List_1<::PPLEENAGHKN>*>** StaticGet_NAPHICLIEPG()
	{
		return (::System::Collections::Generic::Dictionary_2<::BHHCBJIJOAH*, ::System::Collections::Generic::List_1<::PPLEENAGHKN>*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31120);
	}
	static ::System::Collections::Generic::List_1<::NEEAPHKOEDO>** StaticGet_NANHJGLJPBG()
	{
		return (::System::Collections::Generic::List_1<::NEEAPHKOEDO>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31128);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_HFBKFMBNGCK()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31130);
	}
	static ::System::Collections::Generic::Dictionary_2<::FMNFIBPJCPA*, ::System::Int32>** StaticGet_MCGEAGBICNK()
	{
		return (::System::Collections::Generic::Dictionary_2<::FMNFIBPJCPA*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31138);
	}
	static ::OMLCGFAIBGO** StaticGet__NFJFAHODJKC_k__BackingField()
	{
		return (::OMLCGFAIBGO**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31140);
	}
	static ::UnityEngine::Profiling::CustomSampler** StaticGet_JCEBNEABMDM()
	{
		return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31148);
	}
	static ::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_IHLHEDEHBAL()
	{
		return (::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31150);
	}
	static ::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>** StaticGet_BACFPDEDFIM()
	{
		return (::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31158);
	}
	static ::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_HDLBMPAGBCP()
	{
		return (::System::Collections::Generic::Dictionary_2<::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31160);
	}
	static ::System::Collections::Generic::HashSet_1<::BHHCBJIJOAH*>** StaticGet_PBJACHEPHFH()
	{
		return (::System::Collections::Generic::HashSet_1<::BHHCBJIJOAH*>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31168);
	}
	static ::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::NapRenderEntityFlags>>** StaticGet_JHODMMHHPHO()
	{
		return (::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::NapRenderEntityFlags>>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31170);
	}
	static ::System::Collections::Generic::List_1<::PPLEENAGHKN>** StaticGet_IOMDHMDIHHP()
	{
		return (::System::Collections::Generic::List_1<::PPLEENAGHKN>**)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0x31178);
	}
	static ::System::Single* StaticGet_FMFDNJDNBCG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA20);
	}
	static ::System::Boolean* StaticGet_FDPOGBMGKJH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA24);
	}
	static ::System::Boolean* StaticGet_GLGDKHIMPHH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA25);
	}
	static ::System::Boolean* StaticGet_KMAEAKHGHEB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA26);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_MFKOHKDMNMN()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA28);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_KNOEJEJFPMD()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA38);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_ICNHALDNJLH()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA48);
	}
	static ::System::Single* StaticGet_BIFFLJONJMA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA58);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_DKGDPFOBFJN()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA60);
	}
	static ::Unity::Jobs::JobHandle* StaticGet_FEJDJPNGKDK()
	{
		return (::Unity::Jobs::JobHandle*)Il2CppClass::FromTypeDefinitionIndex(OMLCGFAIBGO_TypeDefinitionIndex)->GetStaticField(0xAA70);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20
	::System::Boolean MJBPLKIOEOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO__CCTOR_OFFSET))();
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_UPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void GGFLJFEALHK(::System::Single OMIEKMBBJOM)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GGFLJFEALHK_OFFSET))(OMIEKMBBJOM);
	}

	static ::System::Void EEGPCDFNFON(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Single HILCHFMJCHO, ::System::Single OFNHHIIDHDI, ::System::Single JDCHHNGIBJN, ::System::Single MJCBNCPMHFA)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EEGPCDFNFON_OFFSET))(GCEMHLDNCGE, HILCHFMJCHO, OFNHHIIDHDI, JDCHHNGIBJN, MJCBNCPMHFA);
	}

	static ::System::Void DNNCFPIDDKI(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DNNCFPIDDKI_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Void APLPEIAAOIN(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 BIOCAHKFBAA, ::System::Boolean DDANPDPHBDE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_APLPEIAAOIN_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, BIOCAHKFBAA, DDANPDPHBDE);
	}

	static ::System::Void BADLNCEPMCK(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BADLNCEPMCK_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IABCCNKJNHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IABCCNKJNHK_OFFSET))(this);
	}

	::System::Void EMMGICEFELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EMMGICEFELA_OFFSET))(this);
	}

	static ::System::Void EGDEALABBPK(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EGDEALABBPK_OFFSET))(GCEMHLDNCGE, BIOCAHKFBAA);
	}

	static ::System::Void HBHGBFBGFHL(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HBHGBFBGFHL_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Void PLLFALECAIM(::System::Boolean BAOFJNDGGCL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_PLLFALECAIM_OFFSET))(BAOFJNDGGCL, GKLLGGAELNG);
	}

	static ::System::Void HEBHDEFIAEA(::System::Collections::Generic::List_1<::System::Object*>*& EFLDMFCPIEJ, ::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HEBHDEFIAEA_OFFSET))(EFLDMFCPIEJ, IGDADEKCFMG);
	}

	static ::System::Void AENJODPKIPD(::FCJGEEGPFAC* FMMEGOLFPFF, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_AENJODPKIPD_OFFSET))(FMMEGOLFPFF, GCEMHLDNCGE);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void BFNFMBLKBMP(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::PVOID, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BFNFMBLKBMP_OFFSET))(this, GCEMHLDNCGE);
	}

	static ::System::Void FBJKJMBEAEA(::BHHCBJIJOAH* FANKJIKKAJJ, ::System::Single ABJHLEONECM)
	{
		return ((::System::Void(*)(::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FBJKJMBEAEA_OFFSET))(FANKJIKKAJJ, ABJHLEONECM);
	}

	static ::System::Void KEDPNDPODJI(::INBIFBBJNMN* GCEMHLDNCGE, ::MoleMole::Config::MaterialPropertyType GIAMMHBIGPP)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KEDPNDPODJI_OFFSET))(GCEMHLDNCGE, GIAMMHBIGPP);
	}

	static ::System::Void PJJIEBLFPFM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_PJJIEBLFPFM_OFFSET))();
	}

	static ::System::Void JNBJJLGFCJP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JNBJJLGFCJP_OFFSET))();
	}

	::System::Void KJBOGIBFNLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KJBOGIBFNLN_OFFSET))(this);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void ALAKFHFCMPF(::INBIFBBJNMN* GCEMHLDNCGE, ::GIAOGFILBGB* DEMAFMKJCCD)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::GIAOGFILBGB*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ALAKFHFCMPF_OFFSET))(GCEMHLDNCGE, DEMAFMKJCCD);
	}

	static ::System::Void DNPANLNNCPD(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DNPANLNNCPD_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF);
	}

	static ::System::Void BFJEDJEDCEP(::System::Collections::Generic::List_1<::System::Object*>*& EFLDMFCPIEJ, ::System::Int32 IGDADEKCFMG, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Int32, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BFJEDJEDCEP_OFFSET))(EFLDMFCPIEJ, IGDADEKCFMG, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Void IPAAANDGACA(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IPAAANDGACA_OFFSET))(GCEMHLDNCGE, GBKFBFNDLCL);
	}

	static ::System::Void HOPPKAEDKPE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HOPPKAEDKPE_OFFSET))();
	}

	static ::System::Void JGEONMIJDCP(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JGEONMIJDCP_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, BIOCAHKFBAA);
	}

	static ::System::Void KGGAGALFPAM(::NPMDJLIFFLE* OFBIHBJCLGD, ::INBIFBBJNMN* GCEMHLDNCGE, ::FCJGEEGPFAC* PFKGHGIAIIB)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::INBIFBBJNMN*, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KGGAGALFPAM_OFFSET))(OFBIHBJCLGD, GCEMHLDNCGE, PFKGHGIAIIB);
	}

	static ::System::Void ELDGHGLOAHM(::FMNFIBPJCPA* FANKJIKKAJJ, ::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::FMNFIBPJCPA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ELDGHGLOAHM_OFFSET))(FANKJIKKAJJ, BLCJIDCNOJE);
	}

	static ::System::Void FCKCOBPDMAC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FCKCOBPDMAC_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void GEFJHJEJNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GEFJHJEJNAC_OFFSET))(this);
	}

	static ::System::Boolean MFOOFLPCIKI(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MFOOFLPCIKI_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF);
	}

	::System::Boolean KIJEDENAJLC(::UnityEngine::Renderer* IAGGGPHODLN, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KIJEDENAJLC_OFFSET))(this, IAGGGPHODLN, GKLLGGAELNG);
	}

	static ::System::Void FJELKBAAOCP(::System::Collections::Generic::List_1<::System::Object*>*& EFLDMFCPIEJ, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FJELKBAAOCP_OFFSET))(EFLDMFCPIEJ, BIOCAHKFBAA);
	}

	static ::System::Void DNJJIDNGPIA(::INBIFBBJNMN* GCEMHLDNCGE, ::LEPELPIPGDD EJJNJHJFJJO)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::LEPELPIPGDD))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DNJJIDNGPIA_OFFSET))(GCEMHLDNCGE, EJJNJHJFJJO);
	}

	static ::System::Void HLCNMDMFFLA(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HLCNMDMFFLA_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF, HEANEIGMGIG, HKPHICPDPOM);
	}

	::System::Void HKDOIICEDHE(::Unity::Jobs::JobHandle PIBBMHHEFDO)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HKDOIICEDHE_OFFSET))(this, PIBBMHHEFDO);
	}

	static ::System::Boolean KLAMPJFAEOG(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KLAMPJFAEOG_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void FEMOIDIBOGD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FEMOIDIBOGD_OFFSET))();
	}

	static ::System::Void NHHBLMLJDMH(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HHIIHJIIINB, ::System::Int32 CKNGLBNMHIA, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO, ::System::Boolean PGPINIAMKDB, ::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Boolean, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NHHBLMLJDMH_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HHIIHJIIINB, CKNGLBNMHIA, GDNBCIDDGGF, GLAIIFLFICO, PGPINIAMKDB, BJBNAONKFLJ);
	}

	static ::System::Void HBLDANKDFHD(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Func_2<::System::String*, ::System::Boolean>* OAIKNFCGAFJ, ::CMPHMIMMIHE PHMDHAPANBN)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Func_2<::System::String*, ::System::Boolean>*, ::CMPHMIMMIHE))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HBLDANKDFHD_OFFSET))(GCEMHLDNCGE, OAIKNFCGAFJ, PHMDHAPANBN);
	}

	::System::Void DIKFIBEHELL(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DIKFIBEHELL_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void ONOEAFCNEDE(::BHHCBJIJOAH* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ONOEAFCNEDE_OFFSET))(FANKJIKKAJJ);
	}

	static ::OMLCGFAIBGO* OHMMOPJMDOH()
	{
		return ((::OMLCGFAIBGO*(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OHMMOPJMDOH_OFFSET))();
	}

	static ::System::Void AJKNCBIMPGA(::FMNFIBPJCPA* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::FMNFIBPJCPA*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_AJKNCBIMPGA_OFFSET))(FANKJIKKAJJ);
	}

	static ::System::Void JONEPIDENAL(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JONEPIDENAL_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Void OOECCCAGLHF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OOECCCAGLHF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OGJOGEDBHKN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OGJOGEDBHKN_OFFSET))();
	}

	static ::System::Void JBDDPDJNDIG(::INBIFBBJNMN* GCEMHLDNCGE, ::MoleMole::Config::MaterialPropertyType GIAMMHBIGPP)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JBDDPDJNDIG_OFFSET))(GCEMHLDNCGE, GIAMMHBIGPP);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void DLNFEGMHFIP(::NPMDJLIFFLE* OFBIHBJCLGD, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::MoleMole::Battle::Entity*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DLNFEGMHFIP_OFFSET))(OFBIHBJCLGD, GKLLGGAELNG, GCEMHLDNCGE);
	}

	static ::System::Void OLHLGAJPOKJ(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OLHLGAJPOKJ_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void MOMNGELBBNK(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MOMNGELBBNK_OFFSET))(HJCGMCBJIIM);
	}

	static ::MoleMole::MonoRenderHandler* FLKDBMPKCIK(::Il2CppArray<::UnityEngine::Material*>*& GFEJDJMGGHH, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::MoleMole::MonoRenderHandler*(*)(::Il2CppArray<::UnityEngine::Material*>*&, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FLKDBMPKCIK_OFFSET))(GFEJDJMGGHH, GCEMHLDNCGE);
	}

	static ::System::Void JFNMCHCBFKC(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JFNMCHCBFKC_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Boolean NIOKDDGPOJB(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NIOKDDGPOJB_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Void GDONGOMOFLD(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GDONGOMOFLD_OFFSET))(OFBIHBJCLGD);
	}

	static ::System::Void EAKMJPLOLBD(::INBIFBBJNMN* GCEMHLDNCGE, ::MoleMole::Config::MaterialPropertyType GIAMMHBIGPP, ::System::Collections::Generic::List_1<::BHHCBJIJOAH*>* PHNJEMKILFH)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::MoleMole::Config::MaterialPropertyType, ::System::Collections::Generic::List_1<::BHHCBJIJOAH*>*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EAKMJPLOLBD_OFFSET))(GCEMHLDNCGE, GIAMMHBIGPP, PHNJEMKILFH);
	}

	static ::System::Int32 MMCNGBJLODA(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Int32(*)(::INBIFBBJNMN*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MMCNGBJLODA_OFFSET))(GCEMHLDNCGE, PLNCEOANOJJ);
	}

	static ::System::Void HCFJGACGHIL(::INBIFBBJNMN* GCEMHLDNCGE, ::CMPHMIMMIHE PHMDHAPANBN)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::CMPHMIMMIHE))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HCFJGACGHIL_OFFSET))(GCEMHLDNCGE, PHMDHAPANBN);
	}

	static ::System::Void HFOMJDIIDCA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HFOMJDIIDCA_OFFSET))();
	}

	static ::System::Boolean CGHJJPLIDOE(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CGHJJPLIDOE_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HEANEIGMGIG, HKPHICPDPOM);
	}

	::System::Void COPAECGDKPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_COPAECGDKPN_OFFSET))(this);
	}

	::System::Void OLBMPNEBLJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OLBMPNEBLJF_OFFSET))(this);
	}

	static ::System::Void JJHIHAAJGCC(::FCJGEEGPFAC* FMMEGOLFPFF, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JJHIHAAJGCC_OFFSET))(FMMEGOLFPFF, GCEMHLDNCGE);
	}

	static ::System::Void LLBKFCBCCCC(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LLBKFCBCCCC_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF);
	}

	static ::System::Void NLIDNEBHCIO(::System::String* CMNBGHGMBEM, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NLIDNEBHCIO_OFFSET))(CMNBGHGMBEM, GKLLGGAELNG);
	}

	static ::System::Void LALKMIMEHMK(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LALKMIMEHMK_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Int32 HGPGKHPJLDO(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Int32(*)(::INBIFBBJNMN*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HGPGKHPJLDO_OFFSET))(GCEMHLDNCGE, PLNCEOANOJJ);
	}

	static ::System::Void KAGDDJGJLJO(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KAGDDJGJLJO_OFFSET))(GCEMHLDNCGE, BIOCAHKFBAA);
	}

	static ::System::Boolean GODHFCOILDN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GODHFCOILDN_OFFSET))();
	}

	static ::System::Void KEJGJNMILGP(::INBIFBBJNMN* GCEMHLDNCGE, ::MoleMole::Config::MaterialPropertyType GIAMMHBIGPP)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::MoleMole::Config::MaterialPropertyType))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KEJGJNMILGP_OFFSET))(GCEMHLDNCGE, GIAMMHBIGPP);
	}

	static ::System::String* DLJDDOEFJFH(::System::String* GDNBCIDDGGF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DLJDDOEFJFH_OFFSET))(GDNBCIDDGGF, GJAIDBBKNBF);
	}

	static ::System::Int32 JLFOPIIMBDL(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Int32(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JLFOPIIMBDL_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, PLNCEOANOJJ);
	}

	static ::System::Void KNGMFFNKEEJ(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KNGMFFNKEEJ_OFFSET))(GCEMHLDNCGE, GBKFBFNDLCL);
	}

	::System::Void DNKBHAPJNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DNKBHAPJNAC_OFFSET))(this);
	}

	static ::System::Void ENMBCJHLEIH(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ENMBCJHLEIH_OFFSET))(OFBIHBJCLGD, HNKPIJBBEMN);
	}

	static ::System::Void INJOLLKEFOC(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HHIIHJIIINB, ::System::Int32 CKNGLBNMHIA, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO, ::System::Boolean PGPINIAMKDB, ::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Boolean, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_INJOLLKEFOC_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HHIIHJIIINB, CKNGLBNMHIA, GDNBCIDDGGF, GLAIIFLFICO, PGPINIAMKDB, BJBNAONKFLJ);
	}

	static ::System::Void LCBAEGDBDFL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LCBAEGDBDFL_OFFSET))();
	}

	static ::System::Void BFBNDNPECLN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean MBDJLGLMHJD, ::System::Single& MJCBNCPMHFA, ::System::Single& JDCHHNGIBJN, ::System::Single& OFNHHIIDHDI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BFBNDNPECLN_OFFSET))(GKLLGGAELNG, MBDJLGLMHJD, MJCBNCPMHFA, JDCHHNGIBJN, OFNHHIIDHDI);
	}

	static ::System::Boolean EMNJENIFDBN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EMNJENIFDBN_OFFSET))();
	}

	static ::System::Void NMCEABLFKOD(::NPMDJLIFFLE* OFBIHBJCLGD, ::UnityEngine::Vector3 LNDPMJFLBDF)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NMCEABLFKOD_OFFSET))(OFBIHBJCLGD, LNDPMJFLBDF);
	}

	static ::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OPGDJMHKLFJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NJGKAKFDCIG(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean GBKFBFNDLCL, ::System::Boolean HHIIHJIIINB)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NJGKAKFDCIG_OFFSET))(GCEMHLDNCGE, GBKFBFNDLCL, HHIIHJIIINB);
	}

	static ::System::Boolean IMNJAHFMLEN(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IMNJAHFMLEN_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF);
	}

	static ::System::Void BNPMLKBHILN(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean PLNCEOANOJJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BNPMLKBHILN_OFFSET))(GCEMHLDNCGE, PLNCEOANOJJ, GDNBCIDDGGF);
	}

	static ::System::Void CPFBGFLGMPD(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean PLNCEOANOJJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CPFBGFLGMPD_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, PLNCEOANOJJ, GDNBCIDDGGF);
	}

	static ::System::Void JNDNHIJMENJ(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Type* NJKCLKDKMGK)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Type*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JNDNHIJMENJ_OFFSET))(GCEMHLDNCGE, NJKCLKDKMGK);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	::System::Void CGPPHHCANCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CGPPHHCANCO_OFFSET))(this);
	}

	static ::System::Void FOPIEFBIAFH(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FOPIEFBIAFH_OFFSET))(OFBIHBJCLGD);
	}

	static ::System::Void CNEAOONDHOL(::MoleMole::Config::CharacterSize KLCCGFPJPFG, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::MoleMole::Config::CharacterSize, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CNEAOONDHOL_OFFSET))(KLCCGFPJPFG, OFBIHBJCLGD);
	}

	static ::System::ValueTuple_2<::System::Int32, ::NapRenderEntityFlags> HHBMEPHMEJN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::NapRenderEntityFlags>(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_HHBMEPHMEJN_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean ALDBJDPMMAP(::INBIFBBJNMN* ECIEGPFIDFC)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ALDBJDPMMAP_OFFSET))(ECIEGPFIDFC);
	}

	static ::System::Void CNPJBLCJJNJ(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_CNPJBLCJJNJ_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Void BNEJHKCHHPP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BNEJHKCHHPP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void GDHDHCPAGAA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GDHDHCPAGAA_OFFSET))();
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NKIBCEOBBIC_OFFSET))();
	}

	static ::System::Void OFGMDGHFIAH(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OFGMDGHFIAH_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void EIHJAKIOGBJ(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EIHJAKIOGBJ_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Boolean BMBDHLLIJKE(::MoleMole::Config::RenderMaterial* PCFDCCAFEGO, ::MoleMole::Config::RenderMaterial* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::RenderMaterial*, ::MoleMole::Config::RenderMaterial*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BMBDHLLIJKE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Boolean MGGPDGOFHGM(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MGGPDGOFHGM_OFFSET))(GCEMHLDNCGE, GDNBCIDDGGF, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Void GIJKHHFDEFB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GIJKHHFDEFB_OFFSET))();
	}

	static ::System::Void EEJONPPKEBA(::BHHCBJIJOAH* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EEJONPPKEBA_OFFSET))(FANKJIKKAJJ);
	}

	static ::System::Void PNKNCIBOIDF(::FCJGEEGPFAC* FMMEGOLFPFF, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::FCJGEEGPFAC*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_PNKNCIBOIDF_OFFSET))(FMMEGOLFPFF, GCEMHLDNCGE);
	}

	static ::System::Void BIJIJGHEEEE(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Collections::Generic::List_1<::System::String*>* MLNNBNKCOIB, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BIJIJGHEEEE_OFFSET))(GCEMHLDNCGE, MLNNBNKCOIB, GDNBCIDDGGF);
	}

	static ::System::Boolean DFADOCJLDML(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DFADOCJLDML_OFFSET))(GKLLGGAELNG);
	}

	::System::Void AOGANABJMOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_AOGANABJMOA_OFFSET))(this);
	}

	static ::System::Void EGPENBGLKMB(::FCJGEEGPFAC* FMMEGOLFPFF)
	{
		return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EGPENBGLKMB_OFFSET))(FMMEGOLFPFF);
	}

	static ::System::Boolean GBMPOHKKGGD(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* EGFHDHDNGLD, ::System::Boolean CJLMCDPJELF, ::System::Boolean HEANEIGMGIG, ::System::Single HKPHICPDPOM)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_GBMPOHKKGGD_OFFSET))(GCEMHLDNCGE, EGFHDHDNGLD, CJLMCDPJELF, HEANEIGMGIG, HKPHICPDPOM);
	}

	static ::System::Void ILIJLNOEAND(::System::String* CMNBGHGMBEM, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ILIJLNOEAND_OFFSET))(CMNBGHGMBEM, GKLLGGAELNG);
	}

	static ::System::Void FMHAMBMDCBC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FMHAMBMDCBC_OFFSET))();
	}

	static ::System::Void JNOHJLDDEID()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JNOHJLDDEID_OFFSET))();
	}

	static ::System::Void OKEPBEKIOJJ(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OKEPBEKIOJJ_OFFSET))(GBKFBFNDLCL, GKLLGGAELNG);
	}

	static ::System::Boolean NKOPKALJKBM(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Int32 FANEGJODDAO)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NKOPKALJKBM_OFFSET))(GCEMHLDNCGE, FANEGJODDAO);
	}

	static ::System::Boolean KAIDNLIJKLK(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KAIDNLIJKLK_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN);
	}

	static ::System::Int32 MCFHFPLNJMK(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MCFHFPLNJMK_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, HNKPIJBBEMN);
	}

	static ::System::Void OBEIGKGBMHN(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OBEIGKGBMHN_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void JDDOOMOHBHN(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JDDOOMOHBHN_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void NJLPNMPJDJJ(::NPMDJLIFFLE* OFBIHBJCLGD, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NJLPNMPJDJJ_OFFSET))(OFBIHBJCLGD, GCEMHLDNCGE);
	}

	static ::System::Void BHLBOPKJCPA(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BHLBOPKJCPA_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void LIMGJGIEKMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LIMGJGIEKMN_OFFSET))(this);
	}

	static ::System::Void MGLMMBFBLGG(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_MGLMMBFBLGG_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Void ACHMHLIENDO(::System::Int32 BIOCAHKFBAA, ::BHHCBJIJOAH* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::System::Int32, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ACHMHLIENDO_OFFSET))(BIOCAHKFBAA, FANKJIKKAJJ);
	}

	static ::System::Void JPIKILPLMPP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_JPIKILPLMPP_OFFSET))();
	}

	static ::System::Void BIPNGDALJEA(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BIPNGDALJEA_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NPNHLCHAOPC_OFFSET))(this);
	}

	static ::System::Int32 ILHGPFLHJAF(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Boolean PLNCEOANOJJ, ::System::Boolean DDANPDPHBDE)
	{
		return ((::System::Int32(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ILHGPFLHJAF_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, PLNCEOANOJJ, DDANPDPHBDE);
	}

	static ::System::Boolean OIBHDDHGOJB(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Int32 FANEGJODDAO)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_OIBHDDHGOJB_OFFSET))(GCEMHLDNCGE, FANEGJODDAO);
	}

	static ::System::Boolean BBJPLLBCNKK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BBJPLLBCNKK_OFFSET))();
	}

	static ::System::Boolean FEMMBPNJGAK(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FEMMBPNJGAK_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF);
	}

	static ::System::Void ALNCGOFICHB(::INBIFBBJNMN* GCEMHLDNCGE, ::System::Boolean BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_ALNCGOFICHB_OFFSET))(GCEMHLDNCGE, BAOFJNDGGCL);
	}

	static ::System::Void LBLHPIFJPJO(::BNGINEINMMG* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::BNGINEINMMG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_LBLHPIFJPJO_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void DOFPEIDNDFM(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HHIIHJIIINB, ::System::Int32 CKNGLBNMHIA, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO, ::System::Boolean PGPINIAMKDB, ::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Boolean, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DOFPEIDNDFM_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HHIIHJIIINB, CKNGLBNMHIA, GDNBCIDDGGF, GLAIIFLFICO, PGPINIAMKDB, BJBNAONKFLJ);
	}

	static ::System::Void BEPGNDMJPPD(::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BEPGNDMJPPD_OFFSET))(GCEMHLDNCGE);
	}

	static ::System::Boolean DJFIFJNBOFH(::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* PCFDCCAFEGO, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DJFIFJNBOFH_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Void FNBDLPBKFNH(::FCJGEEGPFAC* FMMEGOLFPFF)
	{
		return ((::System::Void(*)(::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FNBDLPBKFNH_OFFSET))(FMMEGOLFPFF);
	}

	::System::Void EPMAIDNHELH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EPMAIDNHELH_OFFSET))(this);
	}

	static ::System::Boolean EBBFPEDJPME(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* LMGCMELBBOF)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EBBFPEDJPME_OFFSET))(GCEMHLDNCGE, LMGCMELBBOF);
	}

	static ::System::Void AELHDHFNBCH(::OMLCGFAIBGO* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::OMLCGFAIBGO*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_AELHDHFNBCH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single DCGMIPKLCJF(::System::Single OJKEMINDNGB, ::MoleMole::ConfigMaterialPropertyModifier* HBJOMBHDEDL, ::System::Single OFNHHIIDHDI, ::System::Single JDCHHNGIBJN, ::System::Single MJCBNCPMHFA)
	{
		return ((::System::Single(*)(::System::Single, ::MoleMole::ConfigMaterialPropertyModifier*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_DCGMIPKLCJF_OFFSET))(OJKEMINDNGB, HBJOMBHDEDL, OFNHHIIDHDI, JDCHHNGIBJN, MJCBNCPMHFA);
	}

	static ::System::Void IENJHNCEAON(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IENJHNCEAON_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void KIFAMKBDAIN(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GAFPBKKNCJE, ::System::Boolean BECIIMGNPCK, ::System::Int32 KIBFPJMKKAH)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KIFAMKBDAIN_OFFSET))(GCEMHLDNCGE, GAFPBKKNCJE, BECIIMGNPCK, KIBFPJMKKAH);
	}

	::System::Void BPFIKGBDNMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_BPFIKGBDNMN_OFFSET))(this);
	}

	static ::System::Void NDEEAFOADAI(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_NDEEAFOADAI_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Boolean FPOJEAFGGFL(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GJAIDBBKNBF, ::System::Boolean HHIIHJIIINB, ::System::Int32 CKNGLBNMHIA, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO, ::System::Boolean PGPINIAMKDB, ::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ)
	{
		return ((::System::Boolean(*)(::INBIFBBJNMN*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Boolean, ::MoleMole::Battle::MaterialPropertyModifierExtraParams))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_FPOJEAFGGFL_OFFSET))(GCEMHLDNCGE, GJAIDBBKNBF, HHIIHJIIINB, CKNGLBNMHIA, GDNBCIDDGGF, GLAIIFLFICO, PGPINIAMKDB, BJBNAONKFLJ);
	}

	static ::System::Void KDKPBFONMNP(::BHHCBJIJOAH* FANKJIKKAJJ, ::OMLCGFAIBGO_GPENELKMJMP OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::BHHCBJIJOAH*, ::OMLCGFAIBGO_GPENELKMJMP))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KDKPBFONMNP_OFFSET))(FANKJIKKAJJ, OCJPKDGEDCC);
	}

	static ::System::Void IBKIPAGKNGE(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::Int32))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_IBKIPAGKNGE_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, BIOCAHKFBAA);
	}

	static ::System::Void APOMBKIFEBL(::NPMDJLIFFLE* OFBIHBJCLGD, ::INBIFBBJNMN* GCEMHLDNCGE)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::INBIFBBJNMN*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_APOMBKIFEBL_OFFSET))(OFBIHBJCLGD, GCEMHLDNCGE);
	}

	static ::System::Void KKBCAPIIMJP(::INBIFBBJNMN* GCEMHLDNCGE, ::UnityEngine::Renderer* IAGGGPHODLN, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::INBIFBBJNMN*, ::UnityEngine::Renderer*, ::System::String*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_KKBCAPIIMJP_OFFSET))(GCEMHLDNCGE, IAGGGPHODLN, GDNBCIDDGGF);
	}
};
