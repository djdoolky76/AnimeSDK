#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJCPPOCHGC.h"
#include "unitysdk/CHEDCOHNDDE.h"
#include "unitysdk/DAKAPKGGMJP.h"
#include "unitysdk/FOKFPOHPJFF_AHMGFPGIEAM.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/HMGOFDABHJA.h"
#include "unitysdk/IPPKGBPMCKF.h"
#include "unitysdk/JHMKGOFBFAO.h"
#include "unitysdk/KCPONKKFJAL.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/ButtonPressType.h"
#include "unitysdk/MoleMole/GamepadButtonEx.h"
#include "unitysdk/MoleMole/InputActionDispatchPriority.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LanguageKeyboardLayoutType.h"
#include "unitysdk/MoleMole/LogicAxis2DInputType.h"
#include "unitysdk/MoleMole/LogicAxis3DInputType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/NHILNBPLEBK.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/MouseButton.h"
#include "unitysdk/UnityEngine/InputSystem/InputDeviceChange.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/FOKFPOHPJFF_JCCEALPEFAC.h"
#include "unitysdk/FOKFPOHPJFF_PIEAKOHGGEL.h"
#include "unitysdk/HEPPPOCPKBH_INCBMPKLHOF.h"
#include "unitysdk/IPGLGOFAFEP.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ADHMPFKECMJ;
class CNDNMCHIMGK;
class EBCLJGKEICM;
class FOKFPOHPJFF_JDPJLFMBPBB;
class FOKFPOHPJFF_OJOFILBKCBC;
class HEPPPOCPKBH;
class JIFKKLOAGCC;
class MLALAFHDLBK;
class OBEPKBKEHBD;
class OFFMNPDMMJO;
class OMNCMNHJEMO;
class OOIIFKCKLPK;
namespace MoleMole { class BaseInputActionEventConfig; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::InputSystem { class Gamepad; }
namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem { class Mouse; }
namespace UnityEngine::InputSystem::Controls { class ButtonControl; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define FOKFPOHPJFF_AAGHMCCNCCD_1_OFFSET UNITYSDK_OFFSET(0x1C7DEED0)
#define FOKFPOHPJFF_AAGHMCCNCCD_OFFSET UNITYSDK_OFFSET(0x1C7C9420)
#define FOKFPOHPJFF_ABJKKNHKFKL_OFFSET UNITYSDK_OFFSET(0x1C7DF170)
#define FOKFPOHPJFF_ABLIMNNKGKB_OFFSET UNITYSDK_OFFSET(0x1C7E15A0)
#define FOKFPOHPJFF_ACOOEEFGACH_OFFSET UNITYSDK_OFFSET(0x1C7C9700)
#define FOKFPOHPJFF_ADABBDFIDOP_OFFSET UNITYSDK_OFFSET(0x1C7DC1B0)
#define FOKFPOHPJFF_ADIBIEHMIGG_OFFSET UNITYSDK_OFFSET(0x1C7CE990)
#define FOKFPOHPJFF_AJMIAMEEMGA_OFFSET UNITYSDK_OFFSET(0x1C7D6730)
#define FOKFPOHPJFF_ALGKLDFBAMB_OFFSET UNITYSDK_OFFSET(0x1C7D3BB0)
#define FOKFPOHPJFF_AMDAHCHNGPO_1_OFFSET UNITYSDK_OFFSET(0x1C7DBF30)
#define FOKFPOHPJFF_AMDAHCHNGPO_2_OFFSET UNITYSDK_OFFSET(0x1C7CDDE0)
#define FOKFPOHPJFF_AMDAHCHNGPO_OFFSET UNITYSDK_OFFSET(0x1C7CDD20)
#define FOKFPOHPJFF_AOBFAHAEALI_OFFSET UNITYSDK_OFFSET(0x1C7D66D0)
#define FOKFPOHPJFF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C7C5740)
#define FOKFPOHPJFF_BAAKOCILEMM_OFFSET UNITYSDK_OFFSET(0x1C7E1D90)
#define FOKFPOHPJFF_BAHPGOHNHKJ_OFFSET UNITYSDK_OFFSET(0x1C7D6CD0)
#define FOKFPOHPJFF_BBANFPGNPNE_OFFSET UNITYSDK_OFFSET(0x1C7CCA50)
#define FOKFPOHPJFF_BCGFLPKCGGJ_1_OFFSET UNITYSDK_OFFSET(0x1C7D18E0)
#define FOKFPOHPJFF_BCGFLPKCGGJ_OFFSET UNITYSDK_OFFSET(0x1C7DBFF0)
#define FOKFPOHPJFF_BCOCKJLILAO_OFFSET UNITYSDK_OFFSET(0x1C7DD900)
#define FOKFPOHPJFF_BDPKGIPGOIA_OFFSET UNITYSDK_OFFSET(0x1C7D4570)
#define FOKFPOHPJFF_BFLGHANCEJP_OFFSET UNITYSDK_OFFSET(0x1C7CE440)
#define FOKFPOHPJFF_BHHEBPLKHND_OFFSET UNITYSDK_OFFSET(0x1C7CBA80)
#define FOKFPOHPJFF_BKIGBAJFLJA_OFFSET UNITYSDK_OFFSET(0x1C7CD430)
#define FOKFPOHPJFF_BLLFANFPAGF_OFFSET UNITYSDK_OFFSET(0x1C7D0070)
#define FOKFPOHPJFF_BOBMDDANIOD_OFFSET UNITYSDK_OFFSET(0x1C7C2D20)
#define FOKFPOHPJFF_CEHIIOBPMGI_OFFSET UNITYSDK_OFFSET(0x1C7DEC30)
#define FOKFPOHPJFF_CGCJFPLLKJP_OFFSET UNITYSDK_OFFSET(0x1C7CCC20)
#define FOKFPOHPJFF_CGDEICLJJJH_OFFSET UNITYSDK_OFFSET(0x1C7DE0C0)
#define FOKFPOHPJFF_CGOELOJCJGH_OFFSET UNITYSDK_OFFSET(0x1C7E09A0)
#define FOKFPOHPJFF_CKIKPOLMENE_OFFSET UNITYSDK_OFFSET(0x1C7CE890)
#define FOKFPOHPJFF_CKJIKHBKFMJ_OFFSET UNITYSDK_OFFSET(0x1C7C6300)
#define FOKFPOHPJFF_CMBGDMKPNCM_OFFSET UNITYSDK_OFFSET(0x1C7E21F0)
#define FOKFPOHPJFF_DAKOIFJAMBH_OFFSET UNITYSDK_OFFSET(0x1C7DC1C0)
#define FOKFPOHPJFF_DCJGEOOKMLG_OFFSET UNITYSDK_OFFSET(0x1C7E0C40)
#define FOKFPOHPJFF_DCJGPADDBAM_OFFSET UNITYSDK_OFFSET(0x1C7E18B0)
#define FOKFPOHPJFF_DDNLELEDKDI_OFFSET UNITYSDK_OFFSET(0x1C7D7F40)
#define FOKFPOHPJFF_DEBDLNBNNJD_OFFSET UNITYSDK_OFFSET(0x1C7CE9A0)
#define FOKFPOHPJFF_DEIHBICIMLC_OFFSET UNITYSDK_OFFSET(0x1C7CF6D0)
#define FOKFPOHPJFF_DFJOKJALPAE_OFFSET UNITYSDK_OFFSET(0x1C7DFB80)
#define FOKFPOHPJFF_DGBGICMIGAO_OFFSET UNITYSDK_OFFSET(0x1C7E1730)
#define FOKFPOHPJFF_DGCNCCEBJOO_OFFSET UNITYSDK_OFFSET(0x1C7E0110)
#define FOKFPOHPJFF_DILCLLMBDIE_OFFSET UNITYSDK_OFFSET(0x1C7DC680)
#define FOKFPOHPJFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1C7C2EB0)
#define FOKFPOHPJFF_DJOBFALCLAH_OFFSET UNITYSDK_OFFSET(0x1C7D6550)
#define FOKFPOHPJFF_DMAPDOMKOGJ_OFFSET UNITYSDK_OFFSET(0x1C7C6790)
#define FOKFPOHPJFF_DMCLALGBJFP_OFFSET UNITYSDK_OFFSET(0x1C7E2040)
#define FOKFPOHPJFF_DOIJMJOOMBH_OFFSET UNITYSDK_OFFSET(0x1C7D42A0)
#define FOKFPOHPJFF_DPCJENJMJKC_1_OFFSET UNITYSDK_OFFSET(0x1C7DE8D0)
#define FOKFPOHPJFF_DPCJENJMJKC_OFFSET UNITYSDK_OFFSET(0x1C7CF8C0)
#define FOKFPOHPJFF_DPFDDIHJPIB_OFFSET UNITYSDK_OFFSET(0x1C7CC590)
#define FOKFPOHPJFF_ECKBDKMGKIA_OFFSET UNITYSDK_OFFSET(0x1C7E17F0)
#define FOKFPOHPJFF_EECOIOIDGIA_OFFSET UNITYSDK_OFFSET(0x1C7D5080)
#define FOKFPOHPJFF_EEGIPJKPIBN_OFFSET UNITYSDK_OFFSET(0x1C7DF4B0)
#define FOKFPOHPJFF_EGELFMPCEGF_1_OFFSET UNITYSDK_OFFSET(0x1C7DFA10)
#define FOKFPOHPJFF_EGELFMPCEGF_OFFSET UNITYSDK_OFFSET(0x1C7DF9A0)
#define FOKFPOHPJFF_EIEICOKJJMA_OFFSET UNITYSDK_OFFSET(0x1C7E0490)
#define FOKFPOHPJFF_EIFAEAOOJBI_OFFSET UNITYSDK_OFFSET(0x1C7D67E0)
#define FOKFPOHPJFF_EIGOOFFEOBB_OFFSET UNITYSDK_OFFSET(0x1C7E1F90)
#define FOKFPOHPJFF_EILKPMIMFOC_OFFSET UNITYSDK_OFFSET(0x1C7C6490)
#define FOKFPOHPJFF_EIOMOOAOCFC_OFFSET UNITYSDK_OFFSET(0x1C7DB7C0)
#define FOKFPOHPJFF_EJKCKLAECCE_OFFSET UNITYSDK_OFFSET(0x1C7DBC20)
#define FOKFPOHPJFF_EKFHKIAEAFJ_OFFSET UNITYSDK_OFFSET(0x1C7D58E0)
#define FOKFPOHPJFF_EMAJJEHKOAC_1_OFFSET UNITYSDK_OFFSET(0x1C7E1A60)
#define FOKFPOHPJFF_EMAJJEHKOAC_OFFSET UNITYSDK_OFFSET(0x1C7E11C0)
#define FOKFPOHPJFF_EMLFDADGCJD_OFFSET UNITYSDK_OFFSET(0x1C7E0350)
#define FOKFPOHPJFF_EPEGHLLACKO_OFFSET UNITYSDK_OFFSET(0x1C7C8FF0)
#define FOKFPOHPJFF_FBGEMDKFBAK_OFFSET UNITYSDK_OFFSET(0x1C7DEA70)
#define FOKFPOHPJFF_FFGIBLPHFHA_OFFSET UNITYSDK_OFFSET(0x1C7C35B0)
#define FOKFPOHPJFF_FFHKLIOCGNB_OFFSET UNITYSDK_OFFSET(0x1C7C8AD0)
#define FOKFPOHPJFF_FFOMBHEHLCD_OFFSET UNITYSDK_OFFSET(0x1C7D5B90)
#define FOKFPOHPJFF_FGKEDODCIIK_OFFSET UNITYSDK_OFFSET(0x1C7E1860)
#define FOKFPOHPJFF_FJJEKDOFPCA_OFFSET UNITYSDK_OFFSET(0x1C7C2B70)
#define FOKFPOHPJFF_FJMNFDJBJGD_OFFSET UNITYSDK_OFFSET(0x1C7DD1E0)
#define FOKFPOHPJFF_FLDBABEIAHF_OFFSET UNITYSDK_OFFSET(0x1C7D1460)
#define FOKFPOHPJFF_FLMMMGDHCGD_OFFSET UNITYSDK_OFFSET(0x1C7D1AF0)
#define FOKFPOHPJFF_FOMNHDEHCJH_1_OFFSET UNITYSDK_OFFSET(0x1C7D4200)
#define FOKFPOHPJFF_FOMNHDEHCJH_2_OFFSET UNITYSDK_OFFSET(0x1C7CFA60)
#define FOKFPOHPJFF_FOMNHDEHCJH_OFFSET UNITYSDK_OFFSET(0x1C7CEAF0)
#define FOKFPOHPJFF_GABBACDGIFO_OFFSET UNITYSDK_OFFSET(0x1C7E14D0)
#define FOKFPOHPJFF_GCNLCBHFKID_OFFSET UNITYSDK_OFFSET(0x1C7C2CE0)
#define FOKFPOHPJFF_GDCDJLONMHK_OFFSET UNITYSDK_OFFSET(0x1C7D01F0)
#define FOKFPOHPJFF_GDLIGHFGACB_OFFSET UNITYSDK_OFFSET(0x1C7C78B0)
#define FOKFPOHPJFF_GEALCFAODIJ_OFFSET UNITYSDK_OFFSET(0x1C7C3830)
#define FOKFPOHPJFF_GEJDBCKCKCH_OFFSET UNITYSDK_OFFSET(0x1C7D1B40)
#define FOKFPOHPJFF_GFHBJEMLPAK_OFFSET UNITYSDK_OFFSET(0x1C7C78F0)
#define FOKFPOHPJFF_GIPAKIDMOCD_OFFSET UNITYSDK_OFFSET(0x1C7CFB10)
#define FOKFPOHPJFF_GOBDDJFJPOH_OFFSET UNITYSDK_OFFSET(0x1C7D8680)
#define FOKFPOHPJFF_GOBIDHPHCEP_OFFSET UNITYSDK_OFFSET(0x1C7C8EB0)
#define FOKFPOHPJFF_HBIAJFIEFHB_OFFSET UNITYSDK_OFFSET(0x1C7DEC10)
#define FOKFPOHPJFF_HCHBIJPDIGN_OFFSET UNITYSDK_OFFSET(0x1C7D8180)
#define FOKFPOHPJFF_HCLPCOKGMGH_OFFSET UNITYSDK_OFFSET(0x1C7CDCB0)
#define FOKFPOHPJFF_HEBPIAGJNEJ_OFFSET UNITYSDK_OFFSET(0x1C7C8930)
#define FOKFPOHPJFF_HEPLIDEMKGD_OFFSET UNITYSDK_OFFSET(0x1C7D82C0)
#define FOKFPOHPJFF_HFKAEOEJLBL_OFFSET UNITYSDK_OFFSET(0x1C7DF540)
#define FOKFPOHPJFF_HFOBLDNOPOG_OFFSET UNITYSDK_OFFSET(0x1C7DF430)
#define FOKFPOHPJFF_HHPNJLCCMKO_OFFSET UNITYSDK_OFFSET(0x1C7E1AF0)
#define FOKFPOHPJFF_HIIKPLNEPDN_OFFSET UNITYSDK_OFFSET(0x1C7DEEC0)
#define FOKFPOHPJFF_HJBCPHPNAJM_OFFSET UNITYSDK_OFFSET(0x1C7C9490)
#define FOKFPOHPJFF_HJGLNGHJNFM_OFFSET UNITYSDK_OFFSET(0x1C7DE5F0)
#define FOKFPOHPJFF_HJOJOEDBFAB_OFFSET UNITYSDK_OFFSET(0x1C7DEC20)
#define FOKFPOHPJFF_HLOEDDDIHPB_OFFSET UNITYSDK_OFFSET(0x1C7E0990)
#define FOKFPOHPJFF_IAHDLHBBGOK_OFFSET UNITYSDK_OFFSET(0x1C7C7B00)
#define FOKFPOHPJFF_IBBMKKOLKOG_OFFSET UNITYSDK_OFFSET(0x1C7CF190)
#define FOKFPOHPJFF_IBEHPMFMKCJ_OFFSET UNITYSDK_OFFSET(0x1C7D6CE0)
#define FOKFPOHPJFF_IEGCMPLEPFJ_OFFSET UNITYSDK_OFFSET(0x1C7E1AE0)
#define FOKFPOHPJFF_IFFCNOCMCGF_OFFSET UNITYSDK_OFFSET(0x1C7D0790)
#define FOKFPOHPJFF_IFMJKCIPMGF_1_OFFSET UNITYSDK_OFFSET(0x1C7D44E0)
#define FOKFPOHPJFF_IFMJKCIPMGF_OFFSET UNITYSDK_OFFSET(0x1C7D5120)
#define FOKFPOHPJFF_IGIEDHMPALJ_1_OFFSET UNITYSDK_OFFSET(0x1C7CBF60)
#define FOKFPOHPJFF_IGIEDHMPALJ_OFFSET UNITYSDK_OFFSET(0x1C7CBED0)
#define FOKFPOHPJFF_IIKFLBAGAKK_OFFSET UNITYSDK_OFFSET(0x1C7E19E0)
#define FOKFPOHPJFF_IJHJNIFDJKC_OFFSET UNITYSDK_OFFSET(0x1C7D5A00)
#define FOKFPOHPJFF_IMCMHPKOPMJ_OFFSET UNITYSDK_OFFSET(0x1C7C3930)
#define FOKFPOHPJFF_INAGOBDJGFM_OFFSET UNITYSDK_OFFSET(0x1C7DAEE0)
#define FOKFPOHPJFF_INIGMOPMIDG_OFFSET UNITYSDK_OFFSET(0x1C7CE180)
#define FOKFPOHPJFF_JCCBJNAMLII_OFFSET UNITYSDK_OFFSET(0x1C7D4E60)
#define FOKFPOHPJFF_JCJNEIKFPJH_OFFSET UNITYSDK_OFFSET(0x1C7CFF30)
#define FOKFPOHPJFF_JDDKFFDPNKH_OFFSET UNITYSDK_OFFSET(0x1C7D0730)
#define FOKFPOHPJFF_JDGFHGCNHMF_OFFSET UNITYSDK_OFFSET(0x1C7D5C30)
#define FOKFPOHPJFF_JEKJKOBHJFB_OFFSET UNITYSDK_OFFSET(0x1C7CE550)
#define FOKFPOHPJFF_JEPFNMNBJKH_OFFSET UNITYSDK_OFFSET(0x1C7CDFF0)
#define FOKFPOHPJFF_JHKHLDKFAKI_OFFSET UNITYSDK_OFFSET(0x1C7C75F0)
#define FOKFPOHPJFF_JKEKLEOAKJK_OFFSET UNITYSDK_OFFSET(0x1C7C9260)
#define FOKFPOHPJFF_JKFEHNOGHFI_OFFSET UNITYSDK_OFFSET(0x1C7DE9D0)
#define FOKFPOHPJFF_JKGIFPJGHCG_OFFSET UNITYSDK_OFFSET(0x1C7DEC00)
#define FOKFPOHPJFF_JLAEHBJMKNC_OFFSET UNITYSDK_OFFSET(0x1C7CE100)
#define FOKFPOHPJFF_KAPODPMJDML_1_OFFSET UNITYSDK_OFFSET(0x1C7E1350)
#define FOKFPOHPJFF_KAPODPMJDML_OFFSET UNITYSDK_OFFSET(0x1C7DB8F0)
#define FOKFPOHPJFF_KCDKEFGPDNO_OFFSET UNITYSDK_OFFSET(0x1C7C9C50)
#define FOKFPOHPJFF_KCDPFOKLINP_OFFSET UNITYSDK_OFFSET(0x1C7D3DD0)
#define FOKFPOHPJFF_KDPAHHPLLDC_OFFSET UNITYSDK_OFFSET(0x1C7D4E10)
#define FOKFPOHPJFF_KELMPNPEAHN_OFFSET UNITYSDK_OFFSET(0x1C7D9050)
#define FOKFPOHPJFF_KHCENAJDILL_OFFSET UNITYSDK_OFFSET(0x1C7CF3A0)
#define FOKFPOHPJFF_KHIGCNDHONA_1_OFFSET UNITYSDK_OFFSET(0x1C7E1FA0)
#define FOKFPOHPJFF_KHIGCNDHONA_OFFSET UNITYSDK_OFFSET(0x1C7E0730)
#define FOKFPOHPJFF_KIIDBCLINNM_OFFSET UNITYSDK_OFFSET(0x1C7C2D70)
#define FOKFPOHPJFF_KJHOPFKBEPH_OFFSET UNITYSDK_OFFSET(0x1C7DEDB0)
#define FOKFPOHPJFF_KJIAFJKKNCD_OFFSET UNITYSDK_OFFSET(0x1C7E1E40)
#define FOKFPOHPJFF_KJNFAOIDKJL_OFFSET UNITYSDK_OFFSET(0x1C7DDF70)
#define FOKFPOHPJFF_KLLFBHBJKNB_OFFSET UNITYSDK_OFFSET(0x1C7DCBF0)
#define FOKFPOHPJFF_KODEJKJKKIL_OFFSET UNITYSDK_OFFSET(0x1C7E0120)
#define FOKFPOHPJFF_KPJGAHDAMOK_OFFSET UNITYSDK_OFFSET(0x1C7CCEA0)
#define FOKFPOHPJFF_LAKBHBKNIBK_OFFSET UNITYSDK_OFFSET(0x1C7D88E0)
#define FOKFPOHPJFF_LBAIFGCLIEH_1_OFFSET UNITYSDK_OFFSET(0x1C7CE9B0)
#define FOKFPOHPJFF_LBAIFGCLIEH_OFFSET UNITYSDK_OFFSET(0x1C7DE660)
#define FOKFPOHPJFF_LBJDJOCBJBP_OFFSET UNITYSDK_OFFSET(0x1C7DD410)
#define FOKFPOHPJFF_LCMFBBELFPK_OFFSET UNITYSDK_OFFSET(0x1C7E0480)
#define FOKFPOHPJFF_LCMFHHJGMHG_OFFSET UNITYSDK_OFFSET(0x1C7DB420)
#define FOKFPOHPJFF_LHIGEKOILOO_OFFSET UNITYSDK_OFFSET(0x1C7CD730)
#define FOKFPOHPJFF_LIFGDGOBKFP_1_OFFSET UNITYSDK_OFFSET(0x1C7DAB70)
#define FOKFPOHPJFF_LIFGDGOBKFP_OFFSET UNITYSDK_OFFSET(0x1C7D8A60)
#define FOKFPOHPJFF_LJGEFLMNCPC_OFFSET UNITYSDK_OFFSET(0x1C7E1A50)
#define FOKFPOHPJFF_LLCNKDGFBED_OFFSET UNITYSDK_OFFSET(0x1C7CC6C0)
#define FOKFPOHPJFF_LMBGNIPDLJD_OFFSET UNITYSDK_OFFSET(0x1C7D0490)
#define FOKFPOHPJFF_LMDLNKPKEDA_OFFSET UNITYSDK_OFFSET(0x1C7E0130)
#define FOKFPOHPJFF_LNEJGHNIEKK_OFFSET UNITYSDK_OFFSET(0x1C7C7E10)
#define FOKFPOHPJFF_MBBOANGBCLF_OFFSET UNITYSDK_OFFSET(0x1C7DAEF0)
#define FOKFPOHPJFF_MBPGKMCHONC_OFFSET UNITYSDK_OFFSET(0x1C7DD880)
#define FOKFPOHPJFF_MCPKKALLAKE_OFFSET UNITYSDK_OFFSET(0x1C7CE930)
#define FOKFPOHPJFF_MJAJFHICLAF_OFFSET UNITYSDK_OFFSET(0x1C7C70B0)
#define FOKFPOHPJFF_MLEIEAIDPCA_OFFSET UNITYSDK_OFFSET(0x1C7CDB30)
#define FOKFPOHPJFF_MMPFMDOADLG_OFFSET UNITYSDK_OFFSET(0x1C7C8820)
#define FOKFPOHPJFF_MNNKNCEMOGF_OFFSET UNITYSDK_OFFSET(0x1C7DE120)
#define FOKFPOHPJFF_MPLHLBONHMC_OFFSET UNITYSDK_OFFSET(0x1C7D65C0)
#define FOKFPOHPJFF_NADJGBEECAO_OFFSET UNITYSDK_OFFSET(0x1C7CD5B0)
#define FOKFPOHPJFF_NCFOMLJBGEP_OFFSET UNITYSDK_OFFSET(0x1C7DD050)
#define FOKFPOHPJFF_NDJONCMLCCL_OFFSET UNITYSDK_OFFSET(0x1C7CD0A0)
#define FOKFPOHPJFF_NEECOILNDCJ_1_OFFSET UNITYSDK_OFFSET(0x1C7D6140)
#define FOKFPOHPJFF_NEECOILNDCJ_OFFSET UNITYSDK_OFFSET(0x1C7D60B0)
#define FOKFPOHPJFF_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x1C7DE850)
#define FOKFPOHPJFF_OALPAAFOJOK_OFFSET UNITYSDK_OFFSET(0x1C7DE460)
#define FOKFPOHPJFF_OEBHNOLHIOD_1_OFFSET UNITYSDK_OFFSET(0x1C7D1A20)
#define FOKFPOHPJFF_OEBHNOLHIOD_OFFSET UNITYSDK_OFFSET(0x1C7E04E0)
#define FOKFPOHPJFF_OEHMIDJDFCK_OFFSET UNITYSDK_OFFSET(0x1C7E0240)
#define FOKFPOHPJFF_OEMEDGFDKIC_1_OFFSET UNITYSDK_OFFSET(0x1C7D1EC0)
#define FOKFPOHPJFF_OEMEDGFDKIC_OFFSET UNITYSDK_OFFSET(0x1C7D1E40)
#define FOKFPOHPJFF_OFEAOCFJFGP_OFFSET UNITYSDK_OFFSET(0x1C7CD250)
#define FOKFPOHPJFF_OFMEECEFOML_OFFSET UNITYSDK_OFFSET(0x1C7D7260)
#define FOKFPOHPJFF_OFOBINJNGCA_OFFSET UNITYSDK_OFFSET(0x1C7E2260)
#define FOKFPOHPJFF_OHFLDPBIIME_OFFSET UNITYSDK_OFFSET(0x1C7C44C0)
#define FOKFPOHPJFF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1C7C27F0)
#define FOKFPOHPJFF_ONPPNJGCFJC_OFFSET UNITYSDK_OFFSET(0x1C7D1C30)
#define FOKFPOHPJFF_ONSTART_OFFSET UNITYSDK_OFFSET(0x1C7C38D0)
#define FOKFPOHPJFF_PBKKDPLOCJB_OFFSET UNITYSDK_OFFSET(0x1C7DE950)
#define FOKFPOHPJFF_PCIMBGOOGDM_OFFSET UNITYSDK_OFFSET(0x1C7C73B0)
#define FOKFPOHPJFF_PECHEHFFOOD_1_OFFSET UNITYSDK_OFFSET(0x1C7D20E0)
#define FOKFPOHPJFF_PECHEHFFOOD_OFFSET UNITYSDK_OFFSET(0x1C7D2040)
#define FOKFPOHPJFF_PFKJHPIIHGK_OFFSET UNITYSDK_OFFSET(0x1C7C3610)
#define FOKFPOHPJFF_PFMPLDHOIFO_OFFSET UNITYSDK_OFFSET(0x1C7DE2B0)
#define FOKFPOHPJFF_PJHEKNLLMCH_OFFSET UNITYSDK_OFFSET(0x1C7CF8B0)
#define FOKFPOHPJFF_PMKFGAMEPKD_OFFSET UNITYSDK_OFFSET(0x1C7CB9E0)
#define FOKFPOHPJFF_PNJJFMOINHI_OFFSET UNITYSDK_OFFSET(0x1C7DD5C0)
#define FOKFPOHPJFF_PPAANBFIEKD_OFFSET UNITYSDK_OFFSET(0x1C7D7530)
#define FOKFPOHPJFF_PPFHIDPMPFE_OFFSET UNITYSDK_OFFSET(0x1C7D3F40)
#define FOKFPOHPJFF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C7C5550)
#define FOKFPOHPJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C4860)

inline static constexpr unsigned int FOKFPOHPJFF_TypeDefinitionIndex = 65152;

class FOKFPOHPJFF
{
public:
	static ::FOKFPOHPJFF_OJOFILBKCBC** StaticGet_FDCEBNCIECE()
	{
		return (::FOKFPOHPJFF_OJOFILBKCBC**)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x4AD40);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JKOLEMJNJGB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12440);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MGFNAJBLBBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12448);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EIBDDGAJCJP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12450);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PNKFHJHCIGP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12458);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HHKHKGEGABK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12460);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JGAIFABIPCG()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12468);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AMBMOIMNAAE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12470);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NBKCOLKCJGB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12478);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IBIAENHKIJL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12480);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LIBLMHBKKEI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12488);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JJJFNGGCCLM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12490);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CNEHCALHCOH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x12498);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JJKPNIHGMCM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124A0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BAFLGHKGFDF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124A8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FKGIMKFBEED()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124B0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JNIEIIFIFOC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124B8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BOMJPAAMCBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124C0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_JOGMKHGMMNM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124C8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ENDNCJHJMBI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124D0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LDEGKPCHBIK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FOKFPOHPJFF_TypeDefinitionIndex)->GetStaticField(0x124D8);
	}
	// static const ::System::Single KLBCMIJAOBO; // 0x0
	// static const ::System::Single NBCHKEAKEEM; // 0x0
	// static const ::System::Int32 CBLBJCHPBCG = 0x1; // 0x0
	// static const ::System::Int32 ACPPODIAKOJ = -0x1; // 0x0
	// static const ::System::Int32 OCFONINNFAL = -0x2; // 0x0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::MouseButton, ::System::Boolean>* LMGMJMBNFLE; // 0x10
	::Il2CppArray<::System::Int32>* IBJLHLJEDFP; // 0x18
	::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::MouseButton, ::CNDNMCHIMGK*>* CLDEINLDAAO; // 0x20
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::KCPONKKFJAL>* GEDAIOGPBMH; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Controls::ButtonControl*>* BIAMBFKFLCN; // 0x30
	::UnityEngine::InputSystem::Gamepad* FAMMMNLAOLJ; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::LogicButtonInputType>* OMCPEACKOFH; // 0x40
	::ADHMPFKECMJ* CEDFFNJJNBK; // 0x48
	::System::Collections::Generic::Dictionary_2<::MoleMole::GamepadButtonEx, ::System::Single>* NJNIDEMOOLA; // 0x50
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::Key>* NMLIDANEMIE; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* AGBDPCEGDBE; // 0x60
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::GamepadButton>* DIPFFMCELLN; // 0x68
	::System::Action_2<::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>*, ::System::Single>* BGDLPONGPIC; // 0x70
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::CHEDCOHNDDE>* CJHKDMMAPDG; // 0x78
	::MLALAFHDLBK* EMIOBFFMINF; // 0x80
	::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::Key, ::System::Boolean>* JELDLDEGINI; // 0x88
	::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>* FGBPDLPPLAB; // 0x90
	::OOIIFKCKLPK* JDHNNOIMDDJ; // 0x98
	::System::Collections::Generic::HashSet_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* IGJBMABHNMC; // 0xA0
	::OFFMNPDMMJO* BCEBJGNOGFG; // 0xA8
	::UnityEngine::InputSystem::Mouse* MMHLEDPEGDH; // 0xB0
	::OBEPKBKEHBD* KBNCLPADBDN; // 0xB8
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicAxis2DInputType, ::UnityEngine::Vector2>* NHDPMEJECEJ; // 0xC0
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::Key>* GFGAMDBBELD; // 0xC8
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::MouseButton>* FIOHJLBFGGN; // 0xD0
	::Il2CppArray<::System::Int32>* KEMDBEDPLCP; // 0xD8
	::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Controls::ButtonControl*>* HMHDBMFELCN; // 0xE0
	::Il2CppArray<::System::Int32>* MMOCOIAEFNN; // 0xE8
	::Foundation::AssetRequestHandle PDFBEAFCNPJ; // 0xF0
	::JIFKKLOAGCC* CLCKMAAHLMJ; // 0x110
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::DAKAPKGGMJP>* FNLEALJIHJG; // 0x118
	::HEPPPOCPKBH* _AKNOLMPMAIJ_k__BackingField; // 0x120
	::System::Collections::Generic::Dictionary_2<::MoleMole::GamepadButtonEx, ::DAKAPKGGMJP>* IEKKAPJLKEB; // 0x128
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::GamepadButton>* MLCJOGJBDHD; // 0x130
	::System::Collections::Generic::HashSet_1<::UnityEngine::InputSystem::Key>* KGOIAOHALCH; // 0x138
	::System::Collections::Generic::HashSet_1<::UnityEngine::InputSystem::LowLevel::MouseButton>* JNDGFPADJMA; // 0x140
	::OFFMNPDMMJO* PJBFIIBIDPK; // 0x148
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* ALEPAAFOGGH; // 0x150
	::FOKFPOHPJFF_JDPJLFMBPBB* LBEIJODMOCI; // 0x158
	::System::Action_1<::System::Single>* IKBNMPPJENB; // 0x160
	::UnityEngine::Material* FHIJAFGFIKB; // 0x168
	::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Boolean>* CCLHKDEBBCL; // 0x170
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::MouseButton>* IGFMMPMLFGN; // 0x178
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* NOFFKKAFHCL; // 0x180
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::System::Single>* JHKKOKEOILB; // 0x188
	::System::Single BAOAODDMLKP; // 0x190
	::System::Int32 PBJCNNDMPJJ; // 0x194
	::System::Single GCMOHNCBEPE; // 0x198
	::LGMFMLMPIKN BKGHNICAIEE; // 0x19C
	::System::Boolean ADDFOHAKPLG; // 0x1A0
	::System::Boolean JACOHKCBAFG; // 0x1A1
	::System::Boolean JDKBKGOBKHP; // 0x1A2
	::System::Boolean JCNMBFANPGG; // 0x1A3
	::System::UInt32 _LJIPLBEFAHF_k__BackingField; // 0x1A4
	::System::Single GAAGHOMJKFG; // 0x1A8
	::System::Single PLHPMFJNKOH; // 0x1AC
	::System::Single KKEOEOFKKAC; // 0x1B0
	::System::Single NKMGBBDMHPK; // 0x1B4
	::System::Boolean ALABBFPFJBB; // 0x1B8
	::System::Boolean IJACPOFMEHL; // 0x1B9
	::System::Boolean FDDBPMKLOOF; // 0x1BA
	::System::Boolean GECCCMEOPNN; // 0x1BB
	::System::Single LGBNNJJNELL; // 0x1BC
	::System::Single OFKNKOAOKBH; // 0x1C0
	::System::Single OJIHADFMEDM; // 0x1C4
	::System::Boolean JPECBACNHNP; // 0x1C8
	::System::Boolean AMGMCCNICAM; // 0x1C9
	::System::Boolean DJPMLBBMIPK; // 0x1CA
	::System::Boolean EKOIBFALJHG; // 0x1CB
	::MoleMole::LanguageKeyboardLayoutType MICEHGGFOJD; // 0x1CC
	::System::Single JBOLOPOGKNA; // 0x1D0
	::System::Single NFAMBAIFJDB; // 0x1D4
	::System::Single MFCIKILIDHN; // 0x1D8
	::System::Boolean BDHCAODCCCL; // 0x1DC
	::System::Boolean ILLOBAJALNA; // 0x1DD
	::System::Boolean NNJMKDHMGGH; // 0x1DE
	::System::Boolean GGMNIEBFMHE; // 0x1DF
	::NHILNBPLEBK LKINMLKHJAA; // 0x1E0
	::System::Single OKNHBJMMKFP; // 0x1E4
	::System::Int32 GJNAACIBFNA; // 0x1E8
	::System::Single CNFFKCNHPAI; // 0x1EC
	::System::Int32 DICCDMALDFL; // 0x1F0
	::System::Single ACLMPODPKMF; // 0x1F4
	::HMGOFDABHJA NIMBPDPILOE; // 0x1F8
	::System::Boolean CAJPBDFMECE; // 0x1FC
	::System::Boolean KDLLFKAANCB; // 0x1FD
	::System::Boolean BINCPFDJOEA; // 0x1FE
	::System::Boolean OHBFGLAAMAD; // 0x1FF
	::System::Boolean GOAGKFCCNGI; // 0x200
	::System::Boolean PICADHGBAGH; // 0x201
	::System::Boolean POJAKKDHJKN; // 0x202
	::System::Boolean ANIAJFKMDAI; // 0x203
	::System::Int32 OICBINFOBAH; // 0x204
	::System::Single ILKGJPMICFF; // 0x208
	::BOJCPPOCHGC OPLGMFEMNJI; // 0x20C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DISPOSE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ONSTART_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EPEGHLLACKO(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::MoleMole::ButtonPressType JJDFKFBCKOL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::MoleMole::ButtonPressType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EPEGHLLACKO_OFFSET))(this, CJEOEFAHAHI, JJDFKFBCKOL);
	}

	::System::Void LNEJGHNIEKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LNEJGHNIEKK_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Controls::ButtonControl* PMKFGAMEPKD(::UnityEngine::InputSystem::LowLevel::MouseButton DCIHFLKGPLM)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::MouseButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PMKFGAMEPKD_OFFSET))(this, DCIHFLKGPLM);
	}

	::MoleMole::LogicButtonInputType BHHEBPLKHND(::MoleMole::UIWindowController* KALKEPJLGIN, ::MoleMole::InputLogicEventType KMEEPADJDBF)
	{
		return ((::MoleMole::LogicButtonInputType(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::InputLogicEventType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BHHEBPLKHND_OFFSET))(this, KALKEPJLGIN, KMEEPADJDBF);
	}

	::UnityEngine::Vector2 IGIEDHMPALJ(::MoleMole::InputActionEvent APKNHGCKHGJ, ::System::Boolean GOGOPIPOIGL)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::InputActionEvent, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IGIEDHMPALJ_OFFSET))(this, APKNHGCKHGJ, GOGOPIPOIGL);
	}

	::System::Void DPFDDIHJPIB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DPFDDIHJPIB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LLCNKDGFBED(::UnityEngine::InputSystem::Key NLLPKEJOHML, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::Key, ::MoleMole::ButtonPressType, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LLCNKDGFBED_OFFSET))(this, NLLPKEJOHML, JJDFKFBCKOL, PMJADEOMFLC, GEDPDJIDHPL);
	}

	::UnityEngine::InputSystem::Controls::ButtonControl* KPJGAHDAMOK(::UnityEngine::InputSystem::LowLevel::GamepadButton JGJDPGGLEJG, ::System::Boolean CHMDIFFPGJM)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KPJGAHDAMOK_OFFSET))(this, JGJDPGGLEJG, CHMDIFFPGJM);
	}

	::System::Int32 NDJONCMLCCL(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NDJONCMLCCL_OFFSET))(this, MMGJEDCJPKL);
	}

	::System::Void OFEAOCFJFGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OFEAOCFJFGP_OFFSET))(this);
	}

	::System::Boolean AMDAHCHNGPO(::MoleMole::LogicButtonInputType JGJDPGGLEJG, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::MoleMole::ButtonPressType, ::IPPKGBPMCKF&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AMDAHCHNGPO_OFFSET))(this, JGJDPGGLEJG, JJDFKFBCKOL, BHFHKLOKHIK, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Boolean JEPFNMNBJKH(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::CHEDCOHNDDE& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::CHEDCOHNDDE&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JEPFNMNBJKH_OFFSET))(this, MMGJEDCJPKL, PHHDCIKMJBO);
	}

	static ::System::Boolean JLAEHBJMKNC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JLAEHBJMKNC_OFFSET))();
	}

	::System::Void INIGMOPMIDG(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::Key JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_INIGMOPMIDG_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::OFFMNPDMMJO* BFLGHANCEJP()
	{
		return ((::OFFMNPDMMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BFLGHANCEJP_OFFSET))(this);
	}

	::System::Void HEBPIAGJNEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HEBPIAGJNEJ_OFFSET))(this);
	}

	::System::Void JEKJKOBHJFB(::System::Boolean KNLKFFJDFLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JEKJKOBHJFB_OFFSET))(this, KNLKFFJDFLC);
	}

	::System::Boolean MCPKKALLAKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MCPKKALLAKE_OFFSET))(this);
	}

	::System::UInt32 ADIBIEHMIGG()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ADIBIEHMIGG_OFFSET))(this);
	}

	::System::Single DEBDLNBNNJD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DEBDLNBNNJD_OFFSET))(this);
	}

	::System::Void KCDKEFGPDNO(::MoleMole::UIBaseController* KALKEPJLGIN, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>* GFAMLGEAFGJ, ::System::Collections::Generic::List_1<::MoleMole::BaseInputActionEventConfig*>* FEFBMGFBECH, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>* PHNNHHFNODP, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>* PCOCDAKMBBM, ::MoleMole::InputActionDispatchPriority DKIPADCHPIF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>*, ::System::Collections::Generic::List_1<::MoleMole::BaseInputActionEventConfig*>*, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>*, ::System::Collections::Generic::List_1<::MoleMole::InputActionEvent>*, ::MoleMole::InputActionDispatchPriority))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KCDKEFGPDNO_OFFSET))(this, KALKEPJLGIN, GFAMLGEAFGJ, FEFBMGFBECH, PHNNHHFNODP, PCOCDAKMBBM, DKIPADCHPIF);
	}

	::System::Void IMCMHPKOPMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IMCMHPKOPMJ_OFFSET))(this);
	}

	::System::Void PFKJHPIIHGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PFKJHPIIHGK_OFFSET))(this);
	}

	::System::Void IAHDLHBBGOK(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IAHDLHBBGOK_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PJHEKNLLMCH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PJHEKNLLMCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DPCJENJMJKC(::MoleMole::InputActionEvent APKNHGCKHGJ, ::IPPKGBPMCKF& BHFHKLOKHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::IPPKGBPMCKF&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DPCJENJMJKC_OFFSET))(this, APKNHGCKHGJ, BHFHKLOKHIK);
	}

	::System::Boolean GIPAKIDMOCD(::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GIPAKIDMOCD_OFFSET))(this, GEDPDJIDHPL);
	}

	::System::Boolean BLLFANFPAGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BLLFANFPAGF_OFFSET))(this);
	}

	::System::Boolean HCLPCOKGMGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HCLPCOKGMGH_OFFSET))(this);
	}

	::System::Void GDCDJLONMHK(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::LowLevel::MouseButton JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::MouseButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GDCDJLONMHK_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::System::Boolean LMBGNIPDLJD(::UnityEngine::InputSystem::LowLevel::GamepadButton DCIHFLKGPLM, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean CHMDIFFPGJM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::MoleMole::ButtonPressType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LMBGNIPDLJD_OFFSET))(this, DCIHFLKGPLM, JJDFKFBCKOL, PMJADEOMFLC, GEDPDJIDHPL, CHMDIFFPGJM);
	}

	::System::Void JDDKFFDPNKH(::UnityEngine::InputSystem::LowLevel::InputEventPtr JHOEOCMPAHF, ::UnityEngine::InputSystem::InputDevice* OJNBEGABELG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDDKFFDPNKH_OFFSET))(this, JHOEOCMPAHF, OJNBEGABELG);
	}

	::System::Boolean FLDBABEIAHF(::UnityEngine::InputSystem::LowLevel::MouseButton DCIHFLKGPLM, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::MouseButton, ::MoleMole::ButtonPressType, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FLDBABEIAHF_OFFSET))(this, DCIHFLKGPLM, JJDFKFBCKOL, PMJADEOMFLC, GEDPDJIDHPL);
	}

	::System::Void GEALCFAODIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GEALCFAODIJ_OFFSET))(this);
	}

	::System::Boolean FOMNHDEHCJH(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::IPGLGOFAFEP& FLHEPDEHDCO, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::IPGLGOFAFEP&, ::IPPKGBPMCKF&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FOMNHDEHCJH_OFFSET))(this, CJEOEFAHAHI, FLHEPDEHDCO, BHFHKLOKHIK, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Void ONPPNJGCFJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ONPPNJGCFJC_OFFSET))(this);
	}

	::System::Boolean OEMEDGFDKIC(::EBCLJGKEICM* MDGNKOIMIDJ, ::System::Boolean EECANMHCHJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBCLJGKEICM*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OEMEDGFDKIC_OFFSET))(this, MDGNKOIMIDJ, EECANMHCHJG);
	}

	::UnityEngine::Vector3 PECHEHFFOOD(::MoleMole::LogicAxis3DInputType GGEAEEGAFBF, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::LogicAxis3DInputType, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PECHEHFFOOD_OFFSET))(this, GGEAEEGAFBF, GEDPDJIDHPL);
	}

	::System::Void ALGKLDFBAMB(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ALGKLDFBAMB_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JIFKLPMPILA);
	}

	::UnityEngine::Material* KCDPFOKLINP()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KCDPFOKLINP_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Controls::ButtonControl* BBANFPGNPNE(::UnityEngine::InputSystem::Key DCIHFLKGPLM)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BBANFPGNPNE_OFFSET))(this, DCIHFLKGPLM);
	}

	::System::Boolean FOMNHDEHCJH_1(::MoleMole::LogicButtonInputType JGJDPGGLEJG, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FOMNHDEHCJH_1_OFFSET))(this, JGJDPGGLEJG, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Boolean DOIJMJOOMBH(::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DOIJMJOOMBH_OFFSET))(this, GEDPDJIDHPL);
	}

	::System::Boolean BDPKGIPGOIA(::FOKFPOHPJFF_JCCEALPEFAC& PHJFKDJLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::FOKFPOHPJFF_JCCEALPEFAC&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BDPKGIPGOIA_OFFSET))(this, PHJFKDJLDFF);
	}

	::UnityEngine::Vector2 IFMJKCIPMGF(::MoleMole::LogicAxis2DInputType INHKFPCBHBJ, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean GEDPDJIDHPL, ::System::Boolean GOGOPIPOIGL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::LogicAxis2DInputType, ::IPPKGBPMCKF&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IFMJKCIPMGF_OFFSET))(this, INHKFPCBHBJ, BHFHKLOKHIK, GEDPDJIDHPL, GOGOPIPOIGL, APAKNPMKDHP);
	}

	::MLALAFHDLBK* IJHJNIFDJKC()
	{
		return ((::MLALAFHDLBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IJHJNIFDJKC_OFFSET))(this);
	}

	::System::Boolean JCCBJNAMLII()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JCCBJNAMLII_OFFSET))(this);
	}

	static ::System::Void JCJNEIKFPJH(::UnityEngine::InputSystem::InputDevice* OJNBEGABELG, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Controls::ButtonControl*>* FINKEEFBALJ)
	{
		return ((::System::Void(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Controls::ButtonControl*>*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JCJNEIKFPJH_OFFSET))(OJNBEGABELG, FINKEEFBALJ);
	}

	::System::Boolean NEECOILNDCJ(::MoleMole::InputActionEvent APKNHGCKHGJ, ::MoleMole::ButtonPressType JJDFKFBCKOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::MoleMole::ButtonPressType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NEECOILNDCJ_OFFSET))(this, APKNHGCKHGJ, JJDFKFBCKOL);
	}

	::System::Void DJOBFALCLAH(::System::Boolean PHCFHCJPCDJ, ::System::Boolean CIPCHLBANAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DJOBFALCLAH_OFFSET))(this, PHCFHCJPCDJ, CIPCHLBANAJ);
	}

	::System::Boolean MPLHLBONHMC(::NHILNBPLEBK DDOGNIJGCCC, ::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHILNBPLEBK, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MPLHLBONHMC_OFFSET))(this, DDOGNIJGCCC, BHBOBDFNNLK);
	}

	::System::Void IFFCNOCMCGF(::UnityEngine::InputSystem::LowLevel::InputEventPtr JHOEOCMPAHF, ::UnityEngine::InputSystem::InputDevice* OJNBEGABELG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IFFCNOCMCGF_OFFSET))(this, JHOEOCMPAHF, OJNBEGABELG);
	}

	::System::Boolean BAHPGOHNHKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BAHPGOHNHKJ_OFFSET))(this);
	}

	::System::Void IBEHPMFMKCJ(::OMNCMNHJEMO* FPBGDKHABMA)
	{
		return ((::System::Void(*)(::PVOID, ::OMNCMNHJEMO*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IBEHPMFMKCJ_OFFSET))(this, FPBGDKHABMA);
	}

	static ::MoleMole::LogicButtonInputType HCHBIJPDIGN(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::LGMFMLMPIKN BHBOBDFNNLK, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::MoleMole::LogicButtonInputType(*)(::MoleMole::LogicButtonInputType, ::LGMFMLMPIKN, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HCHBIJPDIGN_OFFSET))(MMGJEDCJPKL, BHBOBDFNNLK, DDOGNIJGCCC);
	}

	::System::Void HEPLIDEMKGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HEPLIDEMKGD_OFFSET))(this);
	}

	::System::Boolean GOBDDJFJPOH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GOBDDJFJPOH_OFFSET))(this);
	}

	::System::Void LAKBHBKNIBK(::UnityEngine::InputSystem::InputDevice* OJNBEGABELG, ::UnityEngine::InputSystem::InputDeviceChange NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputDevice*, ::UnityEngine::InputSystem::InputDeviceChange))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LAKBHBKNIBK_OFFSET))(this, OJNBEGABELG, NKEKHKDPNKD);
	}

	::LGMFMLMPIKN GCNLCBHFKID()
	{
		return ((::LGMFMLMPIKN(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GCNLCBHFKID_OFFSET))(this);
	}

	::System::Void LIFGDGOBKFP(::LGMFMLMPIKN BHBOBDFNNLK, ::System::Collections::Generic::ICollection_1<::MoleMole::LogicButtonInputType>* FLDLNHONAFE, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::PVOID, ::LGMFMLMPIKN, ::System::Collections::Generic::ICollection_1<::MoleMole::LogicButtonInputType>*, ::System::Action*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LIFGDGOBKFP_OFFSET))(this, BHBOBDFNNLK, FLDLNHONAFE, PKEMPOEHCNP);
	}

	::System::Void DDNLELEDKDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DDNLELEDKDI_OFFSET))(this);
	}

	::System::Boolean INAGOBDJGFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_INAGOBDJGFM_OFFSET))(this);
	}

	static ::System::Boolean EECOIOIDGIA(::UnityEngine::Quaternion HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EECOIOIDGIA_OFFSET))(HNKPIJBBEMN);
	}

	::LGMFMLMPIKN MBBOANGBCLF(::System::Boolean HBGHIIAFJEE)
	{
		return ((::LGMFMLMPIKN(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MBBOANGBCLF_OFFSET))(this, HBGHIIAFJEE);
	}

	::System::Boolean LCMFHHJGMHG(::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LCMFHHJGMHG_OFFSET))(this, GEDPDJIDHPL);
	}

	::System::Boolean IBBMKKOLKOG(::MoleMole::GamepadButtonEx DCIHFLKGPLM, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GamepadButtonEx, ::MoleMole::ButtonPressType, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IBBMKKOLKOG_OFFSET))(this, DCIHFLKGPLM, JJDFKFBCKOL, GEDPDJIDHPL);
	}

	::System::Void PPFHIDPMPFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PPFHIDPMPFE_OFFSET))(this);
	}

	::System::Boolean KAPODPMJDML(::UnityEngine::UI::Button* GPNFBDPKLJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Button*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KAPODPMJDML_OFFSET))(this, GPNFBDPKLJD);
	}

	::System::Boolean EJKCKLAECCE(::LGMFMLMPIKN AMFAJEIBIMF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EJKCKLAECCE_OFFSET))(this, AMFAJEIBIMF);
	}

	::System::Void GOBIDHPHCEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GOBIDHPHCEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean AMDAHCHNGPO_1(::MoleMole::LogicButtonInputType JGJDPGGLEJG, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::MoleMole::ButtonPressType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AMDAHCHNGPO_1_OFFSET))(this, JGJDPGGLEJG, JJDFKFBCKOL, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Boolean NEECOILNDCJ_1(::MoleMole::InputActionEvent APKNHGCKHGJ, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::IPPKGBPMCKF& BHFHKLOKHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent, ::MoleMole::ButtonPressType, ::IPPKGBPMCKF&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NEECOILNDCJ_1_OFFSET))(this, APKNHGCKHGJ, JJDFKFBCKOL, BHFHKLOKHIK);
	}

	::System::Int32 BCGFLPKCGGJ(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BCGFLPKCGGJ_OFFSET))(this, APKNHGCKHGJ);
	}

	::MoleMole::LanguageKeyboardLayoutType ADABBDFIDOP()
	{
		return ((::MoleMole::LanguageKeyboardLayoutType(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ADABBDFIDOP_OFFSET))(this);
	}

	::System::Boolean OEMEDGFDKIC_1(::UnityEngine::UI::Extension::UIButtonBase* GPNFBDPKLJD, ::System::Boolean EECANMHCHJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OEMEDGFDKIC_1_OFFSET))(this, GPNFBDPKLJD, EECANMHCHJG);
	}

	::System::Void JHKHLDKFAKI(::System::Single JIFKLPMPILA, ::System::Boolean PHCFHCJPCDJ, ::System::Boolean CIPCHLBANAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JHKHLDKFAKI_OFFSET))(this, JIFKLPMPILA, PHCFHCJPCDJ, CIPCHLBANAJ);
	}

	::System::Boolean MLEIEAIDPCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MLEIEAIDPCA_OFFSET))(this);
	}

	::System::Int32 NCFOMLJBGEP(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NCFOMLJBGEP_OFFSET))(this, MMGJEDCJPKL);
	}

	::System::Void PNJJFMOINHI(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::LowLevel::GamepadButton JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::GamepadButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PNJJFMOINHI_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::System::Void GFHBJEMLPAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GFHBJEMLPAK_OFFSET))(this);
	}

	::System::Void OFMEECEFOML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OFMEECEFOML_OFFSET))(this);
	}

	::System::Boolean CGCJFPLLKJP(::LGMFMLMPIKN AMFAJEIBIMF, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGMFMLMPIKN, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CGCJFPLLKJP_OFFSET))(this, AMFAJEIBIMF, GEDPDJIDHPL);
	}

	::MoleMole::LogicButtonInputType KJNFAOIDKJL(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::LGMFMLMPIKN BHBOBDFNNLK, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::MoleMole::LogicButtonInputType(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::LGMFMLMPIKN, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KJNFAOIDKJL_OFFSET))(this, MMGJEDCJPKL, BHBOBDFNNLK, DDOGNIJGCCC);
	}

	::System::Boolean GEJDBCKCKCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GEJDBCKCKCH_OFFSET))(this);
	}

	::System::Int32 MNNKNCEMOGF(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MNNKNCEMOGF_OFFSET))(this, MMGJEDCJPKL);
	}

	::System::Int32 OALPAAFOJOK(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OALPAAFOJOK_OFFSET))(this, MMGJEDCJPKL);
	}

	::System::Void HJGLNGHJNFM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HJGLNGHJNFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LBAIFGCLIEH(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LBAIFGCLIEH_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void KHCENAJDILL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KHCENAJDILL_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NKIBCEOBBIC_OFFSET))();
	}

	::System::Boolean DPCJENJMJKC_1(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DPCJENJMJKC_1_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void BCOCKJLILAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BCOCKJLILAO_OFFSET))(this);
	}

	::System::Void PPAANBFIEKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PPAANBFIEKD_OFFSET))(this);
	}

	::System::Void CKIKPOLMENE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CKIKPOLMENE_OFFSET))(this);
	}

	::System::Void CKJIKHBKFMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CKJIKHBKFMJ_OFFSET))(this);
	}

	::System::Boolean JKGIFPJGHCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JKGIFPJGHCG_OFFSET))(this);
	}

	::HMGOFDABHJA HBIAJFIEFHB()
	{
		return ((::HMGOFDABHJA(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HBIAJFIEFHB_OFFSET))(this);
	}

	::System::Boolean HJOJOEDBFAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HJOJOEDBFAB_OFFSET))(this);
	}

	::System::Boolean AMDAHCHNGPO_2(::MoleMole::LogicButtonInputType JGJDPGGLEJG, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::IPGLGOFAFEP& FLHEPDEHDCO, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::MoleMole::ButtonPressType, ::IPGLGOFAFEP&, ::IPPKGBPMCKF&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AMDAHCHNGPO_2_OFFSET))(this, JGJDPGGLEJG, JJDFKFBCKOL, FLHEPDEHDCO, BHFHKLOKHIK, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Boolean KELMPNPEAHN(::LGMFMLMPIKN BHBOBDFNNLK, ::FOKFPOHPJFF_PIEAKOHGGEL& param_1)
	{
		return ((::System::Boolean(*)(::PVOID, ::LGMFMLMPIKN, ::FOKFPOHPJFF_PIEAKOHGGEL&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KELMPNPEAHN_OFFSET))(this, BHBOBDFNNLK, param_1);
	}

	::System::Boolean FLMMMGDHCGD(::UnityEngine::InputSystem::LowLevel::GamepadButton GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FLMMMGDHCGD_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean HIIKPLNEPDN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HIIKPLNEPDN_OFFSET))(this);
	}

	static ::System::Boolean KDPAHHPLLDC(::FOKFPOHPJFF_JCCEALPEFAC& PHJFKDJLDFF, ::FOKFPOHPJFF_AHMGFPGIEAM DNAJPNGGKGF)
	{
		return ((::System::Boolean(*)(::FOKFPOHPJFF_JCCEALPEFAC&, ::FOKFPOHPJFF_AHMGFPGIEAM))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KDPAHHPLLDC_OFFSET))(PHJFKDJLDFF, DNAJPNGGKGF);
	}

	::MoleMole::BaseInputActionEventConfig* AAGHMCCNCCD(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::MoleMole::BaseInputActionEventConfig*(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AAGHMCCNCCD_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void EIFAEAOOJBI(::System::Boolean NDNIHFBDDFA, ::System::Boolean AJDOBLGPAFB, ::System::Boolean DPJPGKPNKNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EIFAEAOOJBI_OFFSET))(this, NDNIHFBDDFA, AJDOBLGPAFB, DPJPGKPNKNP);
	}

	::System::Void ABJKKNHKFKL(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::LowLevel::MouseButton JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::MouseButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ABJKKNHKFKL_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::UnityEngine::Vector3 PECHEHFFOOD_1(::MoleMole::LogicAxis3DInputType GGEAEEGAFBF, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean GEDPDJIDHPL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::LogicAxis3DInputType, ::IPPKGBPMCKF&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PECHEHFFOOD_1_OFFSET))(this, GGEAEEGAFBF, BHFHKLOKHIK, GEDPDJIDHPL);
	}

	::System::Boolean KLLFBHBJKNB(::System::Boolean GEDPDJIDHPL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KLLFBHBJKNB_OFFSET))(this, GEDPDJIDHPL);
	}

	static ::System::Boolean FBGEMDKFBAK(::NHILNBPLEBK DDOGNIJGCCC, ::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::System::Boolean(*)(::NHILNBPLEBK, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FBGEMDKFBAK_OFFSET))(DDOGNIJGCCC, BHBOBDFNNLK);
	}

	::System::Boolean JKEKLEOAKJK(::System::Boolean HLGEFLLFGCC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JKEKLEOAKJK_OFFSET))(this, HLGEFLLFGCC);
	}

	::System::Boolean EGELFMPCEGF(::EBCLJGKEICM* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EGELFMPCEGF_OFFSET))(this, MDGNKOIMIDJ);
	}

	static ::System::Boolean DFJOKJALPAE(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::MoleMole::LogicButtonInputType MLCJIFMJILB)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DFJOKJALPAE_OFFSET))(MMGJEDCJPKL, MLCJIFMJILB);
	}

	::System::Int32 AJMIAMEEMGA(::LGMFMLMPIKN BHBOBDFNNLK, ::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::System::Int32(*)(::PVOID, ::LGMFMLMPIKN, ::MoleMole::LogicButtonInputType, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AJMIAMEEMGA_OFFSET))(this, BHBOBDFNNLK, CJEOEFAHAHI, DDOGNIJGCCC);
	}

	::System::Void DGCNCCEBJOO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DGCNCCEBJOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KJHOPFKBEPH(::LGMFMLMPIKN BHBOBDFNNLK, ::MoleMole::LogicButtonInputType CJEOEFAHAHI)
	{
		return ((::System::Int32(*)(::PVOID, ::LGMFMLMPIKN, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KJHOPFKBEPH_OFFSET))(this, BHBOBDFNNLK, CJEOEFAHAHI);
	}

	::System::Void KODEJKJKKIL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KODEJKJKKIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACOOEEFGACH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ACOOEEFGACH_OFFSET))(this);
	}

	::OFFMNPDMMJO* LMDLNKPKEDA()
	{
		return ((::OFFMNPDMMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LMDLNKPKEDA_OFFSET))(this);
	}

	::System::Void DILCLLMBDIE(::System::Boolean FMDNHGCCGOP, ::System::Boolean PHCFHCJPCDJ, ::System::Boolean CIPCHLBANAJ, ::System::Boolean IJMBGGBDLAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DILCLLMBDIE_OFFSET))(this, FMDNHGCCGOP, PHCFHCJPCDJ, CIPCHLBANAJ, IJMBGGBDLAG);
	}

	::System::Void LCMFBBELFPK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LCMFBBELFPK_OFFSET))(this, HNKPIJBBEMN);
	}

	::BOJCPPOCHGC DAKOIFJAMBH()
	{
		return ((::BOJCPPOCHGC(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DAKOIFJAMBH_OFFSET))(this);
	}

	::UnityEngine::InputSystem::Controls::ButtonControl* EIOMOOAOCFC(::MoleMole::GamepadButtonEx JGJDPGGLEJG)
	{
		return ((::UnityEngine::InputSystem::Controls::ButtonControl*(*)(::PVOID, ::MoleMole::GamepadButtonEx))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EIOMOOAOCFC_OFFSET))(this, JGJDPGGLEJG);
	}

	::System::Boolean NADJGBEECAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_NADJGBEECAO_OFFSET))(this);
	}

	::System::Boolean OEHMIDJDFCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OEHMIDJDFCK_OFFSET))(this);
	}

	::System::Void EMLFDADGCJD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EMLFDADGCJD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKFEHNOGHFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JKFEHNOGHFI_OFFSET))(this);
	}

	static ::System::Boolean EIEICOKJJMA(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EIEICOKJJMA_OFFSET))(MMGJEDCJPKL);
	}

	::System::Void MMPFMDOADLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MMPFMDOADLG_OFFSET))(this);
	}

	::System::Void LHIGEKOILOO(::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::System::Void(*)(::PVOID, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LHIGEKOILOO_OFFSET))(this, BHBOBDFNNLK);
	}

	::System::Void KIIDBCLINNM(::System::Boolean LPNIACJBDOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KIIDBCLINNM_OFFSET))(this, LPNIACJBDOC);
	}

	::System::Int32 OEBHNOLHIOD(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OEBHNOLHIOD_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void PCIMBGOOGDM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PCIMBGOOGDM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FFHKLIOCGNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FFHKLIOCGNB_OFFSET))(this);
	}

	::System::Boolean BKIGBAJFLJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BKIGBAJFLJA_OFFSET))(this);
	}

	::UnityEngine::Vector3 KHIGCNDHONA(::MoleMole::InputActionEvent APKNHGCKHGJ, ::IPPKGBPMCKF& BHFHKLOKHIK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::InputActionEvent, ::IPPKGBPMCKF&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KHIGCNDHONA_OFFSET))(this, APKNHGCKHGJ, BHFHKLOKHIK);
	}

	::MoleMole::BaseInputActionEventConfig* AAGHMCCNCCD_1(::MoleMole::InputActionEventType EKIFOFIABOI)
	{
		return ((::MoleMole::BaseInputActionEventConfig*(*)(::PVOID, ::MoleMole::InputActionEventType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AAGHMCCNCCD_1_OFFSET))(this, EKIFOFIABOI);
	}

	::System::Boolean CEHIIOBPMGI(::MoleMole::LogicButtonInputType PGLFCCMIOBP, ::MoleMole::ButtonPressType JJDFKFBCKOL, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::MoleMole::ButtonPressType, ::System::Boolean&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CEHIIOBPMGI_OFFSET))(this, PGLFCCMIOBP, JJDFKFBCKOL, FEJGHKDKIIL);
	}

	static ::System::Boolean MBPGKMCHONC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MBPGKMCHONC_OFFSET))();
	}

	::System::Boolean HLOEDDDIHPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HLOEDDDIHPB_OFFSET))(this);
	}

	::System::Void FFGIBLPHFHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FFGIBLPHFHA_OFFSET))(this);
	}

	::System::Void CGOELOJCJGH(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::Key JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::Key))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CGOELOJCJGH_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::System::Void DCJGEOOKMLG(::LGMFMLMPIKN BHBOBDFNNLK, ::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::System::Int32>* ODCGMPBFKBC, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::PVOID, ::LGMFMLMPIKN, ::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::System::Int32>*, ::System::Action*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DCJGEOOKMLG_OFFSET))(this, BHBOBDFNNLK, ODCGMPBFKBC, PKEMPOEHCNP);
	}

	::System::Boolean EMAJJEHKOAC(::UnityEngine::UI::Extension::UIButtonBase* GPNFBDPKLJD, ::System::Boolean EECANMHCHJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EMAJJEHKOAC_OFFSET))(this, GPNFBDPKLJD, EECANMHCHJG);
	}

	::System::Void GABBACDGIFO(::MoleMole::LogicAxis2DInputType FHBLBNNNECM, ::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicAxis2DInputType, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GABBACDGIFO_OFFSET))(this, FHBLBNNNECM, HNKPIJBBEMN);
	}

	::System::Void MJAJFHICLAF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_MJAJFHICLAF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean FFOMBHEHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FFOMBHEHLCD_OFFSET))(this);
	}

	::System::Void FJJEKDOFPCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FJJEKDOFPCA_OFFSET))(this);
	}

	::JIFKKLOAGCC* ABLIMNNKGKB()
	{
		return ((::JIFKKLOAGCC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ABLIMNNKGKB_OFFSET))(this);
	}

	::System::Boolean EKFHKIAEAFJ(::MoleMole::LogicAxis2DInputType PGLFCCMIOBP, ::UnityEngine::Vector2& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicAxis2DInputType, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EKFHKIAEAFJ_OFFSET))(this, PGLFCCMIOBP, FEJGHKDKIIL);
	}

	::System::Boolean EGELFMPCEGF_1(::UnityEngine::UI::Extension::UIButtonBase* GPNFBDPKLJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EGELFMPCEGF_1_OFFSET))(this, GPNFBDPKLJD);
	}

	::HMGOFDABHJA DEIHBICIMLC()
	{
		return ((::HMGOFDABHJA(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DEIHBICIMLC_OFFSET))(this);
	}

	::OOIIFKCKLPK* EEGIPJKPIBN()
	{
		return ((::OOIIFKCKLPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EEGIPJKPIBN_OFFSET))(this);
	}

	::System::Boolean FOMNHDEHCJH_2(::MoleMole::LogicButtonInputType JGJDPGGLEJG, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean PMJADEOMFLC, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::IPPKGBPMCKF&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FOMNHDEHCJH_2_OFFSET))(this, JGJDPGGLEJG, BHFHKLOKHIK, PMJADEOMFLC, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Void HJBCPHPNAJM(::MoleMole::BaseInputActionEventConfig* AMGLPMIHAEB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::BaseInputActionEventConfig*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HJBCPHPNAJM_OFFSET))(this, AMGLPMIHAEB);
	}

	::JHMKGOFBFAO DGBGICMIGAO()
	{
		return ((::JHMKGOFBFAO(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DGBGICMIGAO_OFFSET))(this);
	}

	::System::Void ECKBDKMGKIA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_ECKBDKMGKIA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean AOBFAHAEALI(::NHILNBPLEBK DDOGNIJGCCC, ::MoleMole::LogicButtonInputType& JKEIOKKBPEH)
	{
		return ((::System::Boolean(*)(::NHILNBPLEBK, ::MoleMole::LogicButtonInputType&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_AOBFAHAEALI_OFFSET))(DDOGNIJGCCC, JKEIOKKBPEH);
	}

	::System::Boolean KAPODPMJDML_1(::UnityEngine::UI::Extension::UIButtonBase* GPNFBDPKLJD, ::System::Boolean EECANMHCHJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KAPODPMJDML_1_OFFSET))(this, GPNFBDPKLJD, EECANMHCHJG);
	}

	::System::Int32 BCGFLPKCGGJ_1(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BCGFLPKCGGJ_1_OFFSET))(this, MMGJEDCJPKL, DDOGNIJGCCC);
	}

	::ADHMPFKECMJ* HFOBLDNOPOG()
	{
		return ((::ADHMPFKECMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HFOBLDNOPOG_OFFSET))(this);
	}

	::System::Void LIFGDGOBKFP_1(::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::System::Void(*)(::PVOID, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LIFGDGOBKFP_1_OFFSET))(this, BHBOBDFNNLK);
	}

	::System::Boolean JDGFHGCNHMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_JDGFHGCNHMF_OFFSET))(this);
	}

	static ::System::Boolean FGKEDODCIIK(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Boolean(*)(::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FGKEDODCIIK_OFFSET))(MMGJEDCJPKL);
	}

	static ::System::Int32 FJMNFDJBJGD()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF_FJMNFDJBJGD_OFFSET))();
	}

	::System::Void DCJGPADDBAM(::MoleMole::LanguageKeyboardLayoutType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageKeyboardLayoutType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DCJGPADDBAM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IIKFLBAGAKK(::System::Int32 FBHDLFFHEHB, ::HEPPPOCPKBH_INCBMPKLHOF& MKBDECDMMMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPPPOCPKBH_INCBMPKLHOF&))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IIKFLBAGAKK_OFFSET))(this, FBHDLFFHEHB, MKBDECDMMMB);
	}

	::System::Int32 LBJDJOCBJBP(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LBJDJOCBJBP_OFFSET))(this, MMGJEDCJPKL);
	}

	::OFFMNPDMMJO* HFKAEOEJLBL()
	{
		return ((::OFFMNPDMMJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HFKAEOEJLBL_OFFSET))(this);
	}

	::HEPPPOCPKBH* LJGEFLMNCPC()
	{
		return ((::HEPPPOCPKBH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LJGEFLMNCPC_OFFSET))(this);
	}

	::System::Boolean EMAJJEHKOAC_1(::EBCLJGKEICM* GPNFBDPKLJD, ::System::Boolean EECANMHCHJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::EBCLJGKEICM*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EMAJJEHKOAC_1_OFFSET))(this, GPNFBDPKLJD, EECANMHCHJG);
	}

	::System::Int32 OEBHNOLHIOD_1(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OEBHNOLHIOD_1_OFFSET))(this, MMGJEDCJPKL, DDOGNIJGCCC);
	}

	::System::Boolean GDLIGHFGACB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_GDLIGHFGACB_OFFSET))(this);
	}

	::System::Single IEGCMPLEPFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IEGCMPLEPFJ_OFFSET))(this);
	}

	::HMGOFDABHJA BOBMDDANIOD()
	{
		return ((::HMGOFDABHJA(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BOBMDDANIOD_OFFSET))(this);
	}

	::System::Void HHPNJLCCMKO(::MoleMole::LogicButtonInputType CJEOEFAHAHI, ::UnityEngine::InputSystem::LowLevel::GamepadButton JDLAGJINALO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::UnityEngine::InputSystem::LowLevel::GamepadButton))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_HHPNJLCCMKO_OFFSET))(this, CJEOEFAHAHI, JDLAGJINALO);
	}

	::System::Int32 LBAIFGCLIEH_1(::MoleMole::LogicButtonInputType MMGJEDCJPKL, ::NHILNBPLEBK DDOGNIJGCCC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType, ::NHILNBPLEBK))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_LBAIFGCLIEH_1_OFFSET))(this, MMGJEDCJPKL, DDOGNIJGCCC);
	}

	::System::Void OHFLDPBIIME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OHFLDPBIIME_OFFSET))(this);
	}

	::System::Void KJIAFJKKNCD(::System::Boolean& JMANLHONOPB, ::IPPKGBPMCKF& FGKGFEAIGED, ::Il2CppArray<::MoleMole::LogicButtonInputType>* EGEIEEMLBOP, ::System::Boolean GEDPDJIDHPL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&, ::IPPKGBPMCKF&, ::Il2CppArray<::MoleMole::LogicButtonInputType>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KJIAFJKKNCD_OFFSET))(this, JMANLHONOPB, FGKGFEAIGED, EGEIEEMLBOP, GEDPDJIDHPL, APAKNPMKDHP);
	}

	::System::Boolean EIGOOFFEOBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EIGOOFFEOBB_OFFSET))(this);
	}

	::System::Void DMAPDOMKOGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DMAPDOMKOGJ_OFFSET))(this);
	}

	::UnityEngine::Vector2 IGIEDHMPALJ_1(::MoleMole::InputActionEvent APKNHGCKHGJ, ::IPPKGBPMCKF& BHFHKLOKHIK, ::System::Boolean GOGOPIPOIGL)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::InputActionEvent, ::IPPKGBPMCKF&, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IGIEDHMPALJ_1_OFFSET))(this, APKNHGCKHGJ, BHFHKLOKHIK, GOGOPIPOIGL);
	}

	::UnityEngine::Vector2 IFMJKCIPMGF_1(::MoleMole::LogicAxis2DInputType INHKFPCBHBJ, ::System::Boolean GEDPDJIDHPL, ::System::Boolean GOGOPIPOIGL, ::System::Boolean APAKNPMKDHP)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::LogicAxis2DInputType, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IFMJKCIPMGF_1_OFFSET))(this, INHKFPCBHBJ, GEDPDJIDHPL, GOGOPIPOIGL, APAKNPMKDHP);
	}

	::UnityEngine::Vector3 KHIGCNDHONA_1(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_KHIGCNDHONA_1_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void EILKPMIMFOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_EILKPMIMFOC_OFFSET))(this);
	}

	static ::System::Boolean PBKKDPLOCJB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PBKKDPLOCJB_OFFSET))();
	}

	::System::Void DMCLALGBJFP(::MoleMole::InputLogicEventType KMEEPADJDBF, ::System::Boolean PDKLHKJFMOL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InputLogicEventType, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_DMCLALGBJFP_OFFSET))(this, KMEEPADJDBF, PDKLHKJFMOL);
	}

	::NHILNBPLEBK CGDEICLJJJH(::LGMFMLMPIKN BHBOBDFNNLK)
	{
		return ((::NHILNBPLEBK(*)(::PVOID, ::LGMFMLMPIKN))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CGDEICLJJJH_OFFSET))(this, BHBOBDFNNLK);
	}

	::System::Int32 PFMPLDHOIFO(::MoleMole::LogicButtonInputType MMGJEDCJPKL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::LogicButtonInputType))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PFMPLDHOIFO_OFFSET))(this, MMGJEDCJPKL);
	}

	::System::Void BAAKOCILEMM(::System::Boolean PHJAJLOOFJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_BAAKOCILEMM_OFFSET))(this, PHJAJLOOFJK);
	}

	::System::Void CMBGDMKPNCM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CMBGDMKPNCM_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MoleMole::LogicButtonInputType OFOBINJNGCA(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::LogicButtonInputType(*)(::System::String*))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_OFOBINJNGCA_OFFSET))(NEMKIJAJPDC);
	}
};
