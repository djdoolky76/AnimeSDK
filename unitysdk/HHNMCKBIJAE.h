#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/INBDCJLILDL.h"
#include "unitysdk/LFCEAAABCIJ.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneMuteAnimatorVelocityInCollision_VelocityType.h"
#include "unitysdk/OECNJNNEDFB.h"
#include "unitysdk/PAAFLFFDNAF.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/CollisionDetectionMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDKPDGPLGON;
class CPPDHCMPGDC;
class EKMOANGJCFH;
class FBLHGBPPMJC;
class KPFOCPONJBG;
namespace MoleMole::Config { class ConfigHitData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }
template <typename T> class FIEFLOHHLLJ_1;

#define HHNMCKBIJAE_AKMBPDNOBJA_OFFSET UNITYSDK_OFFSET(0x1600A930)
#define HHNMCKBIJAE_BKOLEOJKMFK_OFFSET UNITYSDK_OFFSET(0x1600AC10)
#define HHNMCKBIJAE_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x1600AF40)
#define HHNMCKBIJAE_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1600A950)
#define HHNMCKBIJAE_CKJAGLHMOHK_OFFSET UNITYSDK_OFFSET(0x1600AC40)
#define HHNMCKBIJAE_DGIDKBLFGMC_OFFSET UNITYSDK_OFFSET(0x1600A7C0)
#define HHNMCKBIJAE_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1600AAB0)
#define HHNMCKBIJAE_ECDIAJGKCCD_OFFSET UNITYSDK_OFFSET(0x1600ABE0)
#define HHNMCKBIJAE_EHMFIBOILNJ_OFFSET UNITYSDK_OFFSET(0x1600A240)
#define HHNMCKBIJAE_EKACJLENCPG_OFFSET UNITYSDK_OFFSET(0x1600AB80)
#define HHNMCKBIJAE_ENPHJBNBMBA_OFFSET UNITYSDK_OFFSET(0x1600ADD0)
#define HHNMCKBIJAE_GAJFBKELGAH_OFFSET UNITYSDK_OFFSET(0x1600AC00)
#define HHNMCKBIJAE_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16009F10)
#define HHNMCKBIJAE_GJGMMKKIEMJ_OFFSET UNITYSDK_OFFSET(0x1600A940)
#define HHNMCKBIJAE_GLEPOLOGCPC_OFFSET UNITYSDK_OFFSET(0x1600AB40)
#define HHNMCKBIJAE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1600A840)
#define HHNMCKBIJAE_IBOKFECPDCK_OFFSET UNITYSDK_OFFSET(0x1600ABC0)
#define HHNMCKBIJAE_IMDDEGOIOOG_OFFSET UNITYSDK_OFFSET(0x1600AB90)
#define HHNMCKBIJAE_JHAJBKNJEBN_OFFSET UNITYSDK_OFFSET(0x1600AC20)
#define HHNMCKBIJAE_JIBDDKGKMEE_OFFSET UNITYSDK_OFFSET(0x1600AA80)
#define HHNMCKBIJAE_JNJABJDADGE_OFFSET UNITYSDK_OFFSET(0x1600ABF0)
#define HHNMCKBIJAE_JODELNBKGDC_OFFSET UNITYSDK_OFFSET(0x1600A8C0)
#define HHNMCKBIJAE_JOMKIBGDJAB_OFFSET UNITYSDK_OFFSET(0x1600AB60)
#define HHNMCKBIJAE_KCBIDPGBHCM_OFFSET UNITYSDK_OFFSET(0x1600AA50)
#define HHNMCKBIJAE_KFKKHIGMJEO_OFFSET UNITYSDK_OFFSET(0x1600AC30)
#define HHNMCKBIJAE_KIEANCJEAKO_OFFSET UNITYSDK_OFFSET(0x1600AC70)
#define HHNMCKBIJAE_LDPPDLGPLMF_OFFSET UNITYSDK_OFFSET(0x1600A7D0)
#define HHNMCKBIJAE_LEDENCPCBDG_OFFSET UNITYSDK_OFFSET(0x1600A830)
#define HHNMCKBIJAE_LIMCKONMHHK_OFFSET UNITYSDK_OFFSET(0x1600AA90)
#define HHNMCKBIJAE_NCCPGANFAEJ_OFFSET UNITYSDK_OFFSET(0x1600AA60)
#define HHNMCKBIJAE_NMOOFBIHKFJ_OFFSET UNITYSDK_OFFSET(0x1600AB70)
#define HHNMCKBIJAE_OAMLANBFPAA_OFFSET UNITYSDK_OFFSET(0x1600A3C0)
#define HHNMCKBIJAE_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x160099C0)
#define HHNMCKBIJAE_PACIFEDJGFH_OFFSET UNITYSDK_OFFSET(0x1600AC50)
#define HHNMCKBIJAE_PCODHLPMAIC_OFFSET UNITYSDK_OFFSET(0x1600ABB0)
#define HHNMCKBIJAE_PGLPLJKPKMN_OFFSET UNITYSDK_OFFSET(0x1600A7B0)
#define HHNMCKBIJAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16009F60)
#define HHNMCKBIJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16009FE0)

inline static constexpr unsigned int HHNMCKBIJAE_TypeDefinitionIndex = 87809;

class HHNMCKBIJAE : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x24; // 0x0
	::System::Action_4<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Boolean>* BJIKCFIKMIJ; // 0x48
	::KPFOCPONJBG* POJALEEOELE; // 0x50
	::System::Action_4<::System::Single, ::System::Int32, ::System::Single, ::System::Int32>* NPJEHFKLEHN; // 0x58
	::System::Collections::Generic::List_1<::System::UInt32>* GJFPPBDINKH; // 0x60
	::EKMOANGJCFH* IGGCMBNLHDB; // 0x68
	::System::Action_2<::System::Single, ::System::Boolean>* HDNJGBBCNCL; // 0x70
	::System::Action_1<::UnityEngine::Vector3>* GNDFNHPJDAK; // 0x78
	::System::Collections::Generic::List_1<::FBLHGBPPMJC*>* MFJAMCGBFOG; // 0x80
	::System::Collections::Generic::List_1<::System::Int32>* FGOEHPFBEAL; // 0x88
	::System::String* CHMPOHHPBLK; // 0x90
	::KPFOCPONJBG* JJKMLHNIMHH; // 0x98
	::MoleMole::Config::ConfigHitData* KHAHGGIADCC; // 0xA0
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0xA8
	::BDKPDGPLGON* JFPMGGNJEJO; // 0xB0
	::System::Action* IENNPCMEHBM; // 0xB8
	::System::Collections::Generic::List_1<::Foundation::Tuple_2<::UnityEngine::Collider*, ::UnityEngine::GameObject*>>* KBJBDHHOPFN; // 0xC0
	::System::Collections::Generic::Dictionary_2<::PAAFLFFDNAF, ::System::Int32>* EKLJPOJEAPN; // 0xC8
	::KPFOCPONJBG* ECJPDMNDKEE; // 0xD0
	::CPPDHCMPGDC* MDFFOBACMGO; // 0xD8
	::FIEFLOHHLLJ_1<::System::Single>* LDKMMEAEJOA; // 0xE0
	::System::Single CLDNIOLPGLO; // 0xE8
	::UnityEngine::Quaternion AGNLHPOMIME; // 0xEC
	::System::Single PEHFDPCCCGJ; // 0xFC
	::System::Single HLLCNENMONH; // 0x100
	::System::Int32 CMEPBLOGFED; // 0x104
	::System::Boolean IFBJKAGDAKN; // 0x108
	::System::Boolean CAHLEKECELI; // 0x109
	::System::Boolean PMLBNICLKHK; // 0x10A
	::System::Boolean GCCMMPJMGHA; // 0x10B
	::System::Single ONDALACMAOK; // 0x10C
	::UnityEngine::CollisionDetectionMode PPCPDFFFLOL; // 0x110
	::System::Boolean HAMBGFOHING; // 0x114
	::System::Boolean BNOMONPGBPM; // 0x115
	::INBDCJLILDL _EGEKFJDCGMH_k__BackingField; // 0x116
	::System::Boolean AJALKBHLJHD; // 0x117
	::UnityEngine::Vector3 MGJOHBBHLFF; // 0x118
	::System::Boolean AAPFJBGADNH; // 0x124
	::System::Boolean PJGGAGKMLOC; // 0x125
	::System::Boolean JMOGBMLDOPC; // 0x126
	::System::Byte _padding0[0x1];
	::OECNJNNEDFB AHDNFNGEDAK; // 0x128
	::UnityEngine::CollisionDetectionMode NJCHHNMBBDI; // 0x12C
	::MoleMole::Config::AnimatorZoneMuteAnimatorVelocityInCollision_VelocityType HPLBANCIMNI; // 0x130
	::LFCEAAABCIJ FJNFFKNLHHK; // 0x134
	::System::Boolean OEPLJDCDBIE; // 0x1F4
	::System::Boolean AMMKFBHOHOM; // 0x1F5
	::System::Boolean DHDPMBJCKIN; // 0x1F6
	::System::Boolean MCCIAOKIBBJ; // 0x1F7
	::System::Int32 ECEJIFDNAPJ; // 0x1F8
	::System::Boolean DJKLPFJGBGG; // 0x1FC
	::System::Byte HKMLLILKAKD; // 0x1FD
	::System::Boolean MAHBENFGCCA; // 0x1FE
	::System::Boolean JNKCEJPECCJ; // 0x1FF
	::System::UInt32 JOIJCEPJFGE; // 0x200
	::System::Int32 JJNAKEFIFKO; // 0x204
	::System::Single IGBCOEBJFIF; // 0x208
	::System::Single AHFPAHALAAO; // 0x20C
	::System::Single EDEJNEKJFFI; // 0x210
	::System::Boolean JPEFFIPOANJ; // 0x214
	::System::Boolean MNOIOHKCFGB; // 0x215
	::System::Boolean PAFNJFFJGDI; // 0x216
	::System::Boolean PIKCEPLDIKE; // 0x217
	::UnityEngine::Vector3 ODBDBLLJEGE; // 0x218
	::UnityEngine::Vector3 EKOBFBDNGGJ; // 0x224
	::System::Int32 OGPEEDPCIMH; // 0x230
	::UnityEngine::Vector3 KOGMACCPGEG; // 0x234
	::UnityEngine::Vector3 CGPKDDGIDNK; // 0x240
	::System::Single JIHPKMLOCLK; // 0x24C
	::System::Int32 DDLNOHGDLJB; // 0x250
	::UnityEngine::Vector3 ICOCFPNAEFD; // 0x254
	::System::Boolean DFKFGHCFMJC; // 0x260
	::System::Boolean GMBKGIBEJND; // 0x261
	::System::Boolean GIPFHINFAIP; // 0x262
	::System::Boolean FKLADFHFGBK; // 0x263
	::System::Single MBHEINFIHPM; // 0x264
	::System::Boolean ACAGPICPAOL; // 0x268
	::System::Boolean HNLIJCEMJOE; // 0x269
	::System::Byte _padding1[0x2];
	::UnityEngine::Vector3 FKKIPAPLKHA; // 0x26C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHNMCKBIJAE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_GETCLASSID_OFFSET))(this);
	}

	::System::Single EHMFIBOILNJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_EHMFIBOILNJ_OFFSET))(this);
	}

	::UnityEngine::Rigidbody* OAMLANBFPAA()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_OAMLANBFPAA_OFFSET))(this);
	}

	::System::Void PGLPLJKPKMN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_PGLPLJKPKMN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DGIDKBLFGMC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_DGIDKBLFGMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LDPPDLGPLMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_LDPPDLGPLMF_OFFSET))(this);
	}

	::System::Boolean LEDENCPCBDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_LEDENCPCBDG_OFFSET))(this);
	}

	static ::HHNMCKBIJAE* GNKOMIEMKDG()
	{
		return ((::HHNMCKBIJAE*(*)())((::PBYTE)hIl2Cpp + HHNMCKBIJAE_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JODELNBKGDC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_JODELNBKGDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AKMBPDNOBJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_AKMBPDNOBJA_OFFSET))(this);
	}

	::System::Boolean GJGMMKKIEMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_GJGMMKKIEMJ_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void KCBIDPGBHCM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_KCBIDPGBHCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NCCPGANFAEJ(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_NCCPGANFAEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JIBDDKGKMEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_JIBDDKGKMEE_OFFSET))(this);
	}

	::UnityEngine::Vector3 LIMCKONMHHK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_LIMCKONMHHK_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void GLEPOLOGCPC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_GLEPOLOGCPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JOMKIBGDJAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_JOMKIBGDJAB_OFFSET))(this);
	}

	::System::Void NMOOFBIHKFJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_NMOOFBIHKFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EKACJLENCPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_EKACJLENCPG_OFFSET))(this);
	}

	::UnityEngine::Vector3 IMDDEGOIOOG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_IMDDEGOIOOG_OFFSET))(this);
	}

	::System::Void PCODHLPMAIC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_PCODHLPMAIC_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 IBOKFECPDCK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_IBOKFECPDCK_OFFSET))(this);
	}

	::System::Single ECDIAJGKCCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_ECDIAJGKCCD_OFFSET))(this);
	}

	::System::Void JNJABJDADGE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_JNJABJDADGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GAJFBKELGAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_GAJFBKELGAH_OFFSET))(this);
	}

	::INBDCJLILDL BKOLEOJKMFK()
	{
		return ((::INBDCJLILDL(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_BKOLEOJKMFK_OFFSET))(this);
	}

	::System::Boolean JHAJBKNJEBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_JHAJBKNJEBN_OFFSET))(this);
	}

	::System::Void KFKKHIGMJEO(::INBDCJLILDL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::INBDCJLILDL))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_KFKKHIGMJEO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single CKJAGLHMOHK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_CKJAGLHMOHK_OFFSET))(this);
	}

	::System::Void PACIFEDJGFH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_PACIFEDJGFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KIEANCJEAKO(::UnityEngine::Rigidbody* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rigidbody*))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_KIEANCJEAKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ENPHJBNBMBA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_ENPHJBNBMBA_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL_1(::CPPDHCMPGDC* MDFFOBACMGO)
	{
		return ((::System::Void(*)(::PVOID, ::CPPDHCMPGDC*))((::PBYTE)hIl2Cpp + HHNMCKBIJAE_CBKLEJCBEGL_1_OFFSET))(this, MDFFOBACMGO);
	}
};
