#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BlackCurtainEffectSource.h"
#include "unitysdk/EGPEAIGIHJJ_FAMAPAFLJBF.h"
#include "unitysdk/FDAECDEPDHA.h"
#include "unitysdk/Foundation/Variable_1.h"
#include "unitysdk/KBMAMFBLCPO.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GraphicSettings_EParticleLodLevel.h"
#include "unitysdk/UnityEngine/ParticleSystemCullingMode.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FELPMCOAMFH;
class HBAIEHEINDE;
class IDABHDHAHKL;
class IFOIDCPDCLG;
class INBIFBBJNMN;
class KFCBJAMMDDB;
class KHFFBJDIGDI;
class LKBFKIIKEOF;
class NBCLKPEBNFF;
class NPMDJLIFFLE;
namespace MoleMole { class FloatRendererFader; }
namespace MoleMole { class LightFader; }
namespace MoleMole { class MatKeyPropValueFaderByIndex; }
namespace MoleMole { class MatKeyWordFaderByIndex; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class EffectPatternInfoConfig_PatternInfoItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define EGPEAIGIHJJ_APHAOMLOJBL_OFFSET UNITYSDK_OFFSET(0x14685CF0)
#define EGPEAIGIHJJ_BBNNHAKPFEL_OFFSET UNITYSDK_OFFSET(0x14687110)
#define EGPEAIGIHJJ_BIMNBLFBODG_OFFSET UNITYSDK_OFFSET(0x14686A90)
#define EGPEAIGIHJJ_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x14687400)
#define EGPEAIGIHJJ_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14686530)
#define EGPEAIGIHJJ_CDBGDGPCMLG_OFFSET UNITYSDK_OFFSET(0x14687B80)
#define EGPEAIGIHJJ_CHPJJOBGLDD_OFFSET UNITYSDK_OFFSET(0x14687310)
#define EGPEAIGIHJJ_CLBNANKFLJA_OFFSET UNITYSDK_OFFSET(0x14685DC0)
#define EGPEAIGIHJJ_DEGFLLFDBML_OFFSET UNITYSDK_OFFSET(0x14685680)
#define EGPEAIGIHJJ_DGKNFBBEPCF_OFFSET UNITYSDK_OFFSET(0x14685200)
#define EGPEAIGIHJJ_DIHHFNJJPKI_OFFSET UNITYSDK_OFFSET(0x14687300)
#define EGPEAIGIHJJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14685170)
#define EGPEAIGIHJJ_DLOBGKBCABE_OFFSET UNITYSDK_OFFSET(0x14687960)
#define EGPEAIGIHJJ_EAKDDMJAFBL_OFFSET UNITYSDK_OFFSET(0x14685150)
#define EGPEAIGIHJJ_ECGDNILLADA_OFFSET UNITYSDK_OFFSET(0x14685B40)
#define EGPEAIGIHJJ_EKLDAJKDNEC_OFFSET UNITYSDK_OFFSET(0x146862E0)
#define EGPEAIGIHJJ_FCGOKAJFKJI_OFFSET UNITYSDK_OFFSET(0x14685A70)
#define EGPEAIGIHJJ_FDPMEAEBOPK_OFFSET UNITYSDK_OFFSET(0x14685260)
#define EGPEAIGIHJJ_FFDDAEAOLNB_OFFSET UNITYSDK_OFFSET(0x14685DE0)
#define EGPEAIGIHJJ_FKCAMPCBKOE_OFFSET UNITYSDK_OFFSET(0x14687980)
#define EGPEAIGIHJJ_FNMNMIHCFNB_OFFSET UNITYSDK_OFFSET(0x14687A70)
#define EGPEAIGIHJJ_GEEFKNLMPLE_OFFSET UNITYSDK_OFFSET(0x14684FC0)
#define EGPEAIGIHJJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14684DF0)
#define EGPEAIGIHJJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14685D00)
#define EGPEAIGIHJJ_HHNKLCGELOL_OFFSET UNITYSDK_OFFSET(0x146870A0)
#define EGPEAIGIHJJ_HIGELPMPODB_OFFSET UNITYSDK_OFFSET(0x146873A0)
#define EGPEAIGIHJJ_IDBILDPBBDJ_OFFSET UNITYSDK_OFFSET(0x146870B0)
#define EGPEAIGIHJJ_IPDFPLNEDCI_OFFSET UNITYSDK_OFFSET(0x14684B30)
#define EGPEAIGIHJJ_JBAOPEJAOOF_OFFSET UNITYSDK_OFFSET(0x14686520)
#define EGPEAIGIHJJ_JCBGOIEMOHD_OFFSET UNITYSDK_OFFSET(0x14687A60)
#define EGPEAIGIHJJ_JEIOMLPODCB_OFFSET UNITYSDK_OFFSET(0x14687A80)
#define EGPEAIGIHJJ_JPADLCABLMG_OFFSET UNITYSDK_OFFSET(0x14685ED0)
#define EGPEAIGIHJJ_KFPIANBPEON_OFFSET UNITYSDK_OFFSET(0x146863E0)
#define EGPEAIGIHJJ_KNPBPJGLFCA_OFFSET UNITYSDK_OFFSET(0x14685820)
#define EGPEAIGIHJJ_LCPAKBNKKKG_OFFSET UNITYSDK_OFFSET(0x14684F20)
#define EGPEAIGIHJJ_LNFGCLNKAEH_OFFSET UNITYSDK_OFFSET(0x14686510)
#define EGPEAIGIHJJ_OBIDEHOEFDC_OFFSET UNITYSDK_OFFSET(0x146857C0)
#define EGPEAIGIHJJ_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x14685CE0)
#define EGPEAIGIHJJ_OHHPNBLBHCG_OFFSET UNITYSDK_OFFSET(0x14685160)
#define EGPEAIGIHJJ_OHOIHCNKCOA_OFFSET UNITYSDK_OFFSET(0x14686380)
#define EGPEAIGIHJJ_OKJMDCJLIBL_OFFSET UNITYSDK_OFFSET(0x14685720)
#define EGPEAIGIHJJ_OMJKEHLKGFP_OFFSET UNITYSDK_OFFSET(0x14684BD0)
#define EGPEAIGIHJJ_OMPAHLPKFCG_OFFSET UNITYSDK_OFFSET(0x146873F0)
#define EGPEAIGIHJJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14684410)
#define EGPEAIGIHJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14684E40)
#define EGPEAIGIHJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14684ED0)

inline static constexpr unsigned int EGPEAIGIHJJ_TypeDefinitionIndex = 67811;

class EGPEAIGIHJJ : public ::ABOAIIFNBEF
{
public:
	static ::System::Boolean* StaticGet_LPJBHMMPGHB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EGPEAIGIHJJ_TypeDefinitionIndex)->GetStaticField(0x12B20);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x6A; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>* IHEONGLDOLD; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HBAIEHEINDE*>*>* EICLLMDOIJG; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>* HKNCHJINMLC; // 0x58
	::System::String* FAIMBININGG; // 0x60
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* KEBKPPDMFEG; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* GOBPNDDCEBI; // 0x70
	::Foundation::Variable_1<::System::Single> OAHIMLENNAG; // 0x78
	::System::Byte _padding0[0x10];
	::Il2CppArray<::Il2CppArray<::System::Single>*>* ICJBOJLMHLJ; // 0x90
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* IHJOKECJHKC; // 0x98
	::NPMDJLIFFLE* JJCKICNJCPN; // 0xA0
	::System::Collections::Generic::List_1<::IDABHDHAHKL*>* CKBCNCBPPOL; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HBAIEHEINDE*>*>* IMNDFGADELO; // 0xB0
	::MoleMole::EntityHandle LBLIPGHHDKF; // 0xB8
	::Il2CppArray<::MoleMole::MatKeyWordFaderByIndex*>* DCCLECKMLNO; // 0xC8
	::Il2CppArray<::MoleMole::FloatRendererFader*>* OONNMIJHIPJ; // 0xD0
	::IFOIDCPDCLG* AMLHMNBEIEP; // 0xD8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* CMPEADJGLOJ; // 0xE0
	::System::Collections::Generic::List_1<::HBAIEHEINDE*>* KHIDPDDGONJ; // 0xE8
	::Il2CppArray<::Il2CppArray<::System::Single>*>* CPGEDHIPIFN; // 0xF0
	::KBMAMFBLCPO COIDLHEJPCE; // 0xF8
	::System::Collections::Generic::List_1<::HBAIEHEINDE*>* KELNADOOMGC; // 0x110
	::Il2CppArray<::MoleMole::LightFader*>* PBHDEMIJHOF; // 0x118
	::Il2CppArray<::MoleMole::MatKeyPropValueFaderByIndex*>* LNIHODNHFHB; // 0x120
	::Il2CppArray<::System::Single>* NKHLDOGEEKH; // 0x128
	::System::Collections::Generic::List_1<::System::Int32>* IDFCHCPLEBN; // 0x130
	::UnityEngine::Transform* OHCNPLJHLKH; // 0x138
	::Il2CppArray<::MoleMole::FloatRendererFader*>* DDBOGHBJBFG; // 0x140
	::UnityEngine::AnimationCurve* AJONGMNJHFI; // 0x148
	::System::String* BGMJBPILAPC; // 0x150
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* EDKKCFMFOFL; // 0x158
	::Il2CppArray<::System::Single>* KOKLKNOKDNJ; // 0x160
	::UnityEngine::MaterialPropertyBlock* AOLJPLDDLAB; // 0x168
	::MoleMole::EntityHandle CIICHJOEAJL; // 0x170
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Int32>* PJOENLOPGEP; // 0x180
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* KOAFMPKGKDM; // 0x188
	::Il2CppArray<::MoleMole::MatKeyWordFaderByIndex*>* OGPCDPNLNHL; // 0x190
	::Il2CppArray<::UnityEngine::ParticleSystem*>* KGLEBPHEFEH; // 0x198
	::MoleMole::Config::ConfigPosRot* JCGOOKPNBHM; // 0x1A0
	::MoleMole::Battle::Entity* IPINEKEKOIJ; // 0x1A8
	::MoleMole::Battle::Entity* DDEENFEIGJB; // 0x1B0
	::FELPMCOAMFH* CKLDPPJAGFP; // 0x1B8
	::KFCBJAMMDDB* ELAGKLKGDFB; // 0x1C0
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* FHNDMBPHJLP; // 0x1C8
	::NBCLKPEBNFF* BMNAJKOODOB; // 0x1D0
	::System::Collections::Generic::List_1<::MoleMole::LightFader*>* KJJIJENNHCB; // 0x1D8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::FloatRendererFader*>*>* JFDJKLLBDBG; // 0x1E0
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* PANEKHNEOOK; // 0x1E8
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::System::Collections::Generic::List_1<::HBAIEHEINDE*>*>* NMPFLGOCEFM; // 0x1F0
	::System::String* CJFOKBKDPJG; // 0x1F8
	::Il2CppArray<::MoleMole::FloatRendererFader*>* OAMHNJMFIHN; // 0x200
	::LKBFKIIKEOF* FFLHMPAFBOI; // 0x208
	::INBIFBBJNMN* DBNOKOPNOOO; // 0x210
	::UnityEngine::Transform* FDLBCBAGPLP; // 0x218
	::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* GLBEGKMFJAP; // 0x220
	::System::Single HNLAGIINNIO; // 0x228
	::System::UInt32 _FJPLCFEHBDI_k__BackingField; // 0x22C
	::System::Single OKNLMFCFGGM; // 0x230
	::System::Single HCJFKJCOAAP; // 0x234
	::System::Boolean JOBLCENAMBK; // 0x238
	::System::Boolean JOEPADFPJFL; // 0x239
	::System::Boolean DAKLOEAMLDG; // 0x23A
	::System::Boolean DNDHBIHCPJP; // 0x23B
	::FDAECDEPDHA DNMHFOECMKA; // 0x23C
	::EGPEAIGIHJJ_FAMAPAFLJBF PLLCMCLGAFN; // 0x240
	::System::Boolean JFPKKGBGCME; // 0x244
	::System::Boolean DPHAABAJEJC; // 0x245
	::System::Boolean DNONLIBIEAI; // 0x246
	::System::Boolean KIHIEHBCIMA; // 0x247
	::System::Single KLKBBOEBHHP; // 0x248
	::UnityEngine::Vector3 OLGFMAHFADC; // 0x24C
	::System::Boolean FGHNINMEMEP; // 0x258
	::System::Boolean MEJPJLBIBFD; // 0x259
	::System::Boolean IKEKCHCOFBP; // 0x25A
	::System::Boolean JLJIGPNOMAO; // 0x25B
	::System::Int32 PMKMENIKAOA; // 0x25C
	::System::Single CCCKFCACEKN; // 0x260
	::System::Single LHKBECOPNAB; // 0x264
	::System::Single KIGDHBIILOD; // 0x268
	::System::Single HFFJLCPGAPF; // 0x26C
	::System::Boolean BMEIIIKMBLB; // 0x270
	::System::Boolean ENJFHAEKMED; // 0x271
	::System::Boolean FEDJBBBAALD; // 0x272
	::System::Boolean FJLNINGBLBM; // 0x273
	::System::Boolean LIPEDDDHKFB; // 0x274
	::System::Boolean PENEEKIKPKB; // 0x275
	::System::Boolean IIBFCADOHMC; // 0x276
	::System::Boolean EJNKHAJKFAG; // 0x277
	::System::Boolean MLODBBFPPOI; // 0x278
	::System::Boolean DOLALGOODHG; // 0x279
	::System::Boolean DGHOIFLKANH; // 0x27A
	::System::Boolean HGNAAICEDJD; // 0x27B
	::BlackCurtainEffectSource EPBKEAHMLAK; // 0x27C
	::UnityEngine::Vector3 MAFGMINNGFH; // 0x284
	::System::UInt32 KAMLJAGDPEK; // 0x290
	::UnityEngine::Rendering::Universal::GraphicSettings_EParticleLodLevel GKMKEFPLDCC; // 0x294
	::System::UInt32 CFPMNHJCDFB; // 0x298

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGPEAIGIHJJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_GETCLASSID_OFFSET))(this);
	}

	::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* LCPAKBNKKKG()
	{
		return ((::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_LCPAKBNKKKG_OFFSET))(this);
	}

	static ::System::Void GEEFKNLMPLE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_GEEFKNLMPLE_OFFSET))(HNKPIJBBEMN);
	}

	::MoleMole::EntityHandle EAKDDMJAFBL()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_EAKDDMJAFBL_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* OHHPNBLBHCG()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OHHPNBLBHCG_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::System::Boolean DGKNFBBEPCF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_DGKNFBBEPCF_OFFSET))();
	}

	::System::Void FDPMEAEBOPK(::System::Boolean NEFEEGGPEJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_FDPMEAEBOPK_OFFSET))(this, NEFEEGGPEJJ);
	}

	static ::System::Boolean DEGFLLFDBML(::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_DEGFLLFDBML_OFFSET))(MKBNOGBFFMD);
	}

	::System::Void OKJMDCJLIBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OKJMDCJLIBL_OFFSET))(this);
	}

	::System::Void OBIDEHOEFDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OBIDEHOEFDC_OFFSET))(this);
	}

	static ::System::Boolean FCGOKAJFKJI(::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_FCGOKAJFKJI_OFFSET))(MKBNOGBFFMD);
	}

	::System::Void ECGDNILLADA(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_ECGDNILLADA_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void APHAOMLOJBL(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_APHAOMLOJBL_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::EGPEAIGIHJJ* GNKOMIEMKDG()
	{
		return ((::EGPEAIGIHJJ*(*)())((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CLBNANKFLJA(::Foundation::Variable_1<::System::Single> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Variable_1<::System::Single>))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_CLBNANKFLJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FFDDAEAOLNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_FFDDAEAOLNB_OFFSET))(this);
	}

	::System::Void JPADLCABLMG(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_JPADLCABLMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OHOIHCNKCOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OHOIHCNKCOA_OFFSET))(this);
	}

	static ::UnityEngine::ParticleSystemCullingMode KFPIANBPEON(::UnityEngine::ParticleSystem* BHENIDDKLLL)
	{
		return ((::UnityEngine::ParticleSystemCullingMode(*)(::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_KFPIANBPEON_OFFSET))(BHENIDDKLLL);
	}

	::System::Void LNFGCLNKAEH(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_LNFGCLNKAEH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OMJKEHLKGFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OMJKEHLKGFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JBAOPEJAOOF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_JBAOPEJAOOF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CBKLEJCBEGL(::System::Int32 JNEEDNNAOCG, ::System::String* JIEOGHBBJDH, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM, ::MoleMole::EntityHandle IDENDPNCLFP, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_CBKLEJCBEGL_OFFSET))(this, JNEEDNNAOCG, JIEOGHBBJDH, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM, IDENDPNCLFP, GDNBCIDDGGF);
	}

	::UnityEngine::Transform* HHNKLCGELOL()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_HHNKLCGELOL_OFFSET))(this);
	}

	::System::Single IDBILDPBBDJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_IDBILDPBBDJ_OFFSET))(this);
	}

	::System::Void BIMNBLFBODG(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_BIMNBLFBODG_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void BBNNHAKPFEL(::UnityEngine::ParticleSystem* BHENIDDKLLL, ::UnityEngine::ParticleSystemCullingMode NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystemCullingMode))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_BBNNHAKPFEL_OFFSET))(BHENIDDKLLL, NKEKHKDPNKD);
	}

	::System::Void DIHHFNJJPKI(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_DIHHFNJJPKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CHPJJOBGLDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_CHPJJOBGLDD_OFFSET))(this);
	}

	::System::Void HIGELPMPODB(::UnityEngine::Transform* MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_HIGELPMPODB_OFFSET))(this, MBEGGHCLOND);
	}

	::System::Void KNPBPJGLFCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_KNPBPJGLFCA_OFFSET))(this);
	}

	::EGPEAIGIHJJ_FAMAPAFLJBF OMPAHLPKFCG()
	{
		return ((::EGPEAIGIHJJ_FAMAPAFLJBF(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_OMPAHLPKFCG_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL_1(::System::Int32 JNEEDNNAOCG, ::System::String* JIEOGHBBJDH, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::MoleMole::EntityHandle IDENDPNCLFP, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*, ::MoleMole::EntityHandle, ::System::String*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_CBKLEJCBEGL_1_OFFSET))(this, JNEEDNNAOCG, JIEOGHBBJDH, FJMKJNLDGLJ, LPEFNCBDEPN, IDENDPNCLFP, GDNBCIDDGGF);
	}

	::System::Single DLOBGKBCABE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_DLOBGKBCABE_OFFSET))(this);
	}

	::KHFFBJDIGDI* FKCAMPCBKOE()
	{
		return ((::KHFFBJDIGDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_FKCAMPCBKOE_OFFSET))(this);
	}

	::System::Boolean EKLDAJKDNEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_EKLDAJKDNEC_OFFSET))(this);
	}

	::System::UInt32 JCBGOIEMOHD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_JCBGOIEMOHD_OFFSET))(this);
	}

	::UnityEngine::Transform* FNMNMIHCFNB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_FNMNMIHCFNB_OFFSET))(this);
	}

	static ::System::Void JEIOMLPODCB(::UnityEngine::ParticleSystem* BHENIDDKLLL)
	{
		return ((::System::Void(*)(::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_JEIOMLPODCB_OFFSET))(BHENIDDKLLL);
	}

	::System::Void CDBGDGPCMLG(::EGPEAIGIHJJ_FAMAPAFLJBF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EGPEAIGIHJJ_FAMAPAFLJBF))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_CDBGDGPCMLG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IPDFPLNEDCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPEAIGIHJJ_IPDFPLNEDCI_OFFSET))(this);
	}
};
