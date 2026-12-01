#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACGEPJDHBNC.h"
#include "unitysdk/KGPKLOGLMHJ.h"
#include "unitysdk/MoleMole/Config/InputType.h"
#include "unitysdk/MoleMole/CloudButtonRumbleType.h"
#include "unitysdk/MoleMole/MobileTouchRumbleBattleMode.h"
#include "unitysdk/MoleMole/MobileTouchRumbleDevice.h"
#include "unitysdk/MoleMole/MobileTouchRumbleEnableType.h"
#include "unitysdk/ScePadTriggerMask.h"
#include "unitysdk/BKPNIJKMMHO_ILKAMBCACIH.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class GamepadRumbleEntry; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define BKPNIJKMMHO_AAFMENHNCJA_OFFSET UNITYSDK_OFFSET(0x16A931B0)
#define BKPNIJKMMHO_AANHIPGGBKF_OFFSET UNITYSDK_OFFSET(0x16A90C10)
#define BKPNIJKMMHO_AJNELDOAPEC_OFFSET UNITYSDK_OFFSET(0x16A77EE0)
#define BKPNIJKMMHO_ALIEJGCKKCO_OFFSET UNITYSDK_OFFSET(0x16A8FEB0)
#define BKPNIJKMMHO_ALKGEHLGHGG_OFFSET UNITYSDK_OFFSET(0x16A93520)
#define BKPNIJKMMHO_ALLPLIDFOLM_OFFSET UNITYSDK_OFFSET(0x16A91D40)
#define BKPNIJKMMHO_AMOMOHMDCLH_OFFSET UNITYSDK_OFFSET(0x16A94510)
#define BKPNIJKMMHO_AOBEBKJOAFI_OFFSET UNITYSDK_OFFSET(0x16A92540)
#define BKPNIJKMMHO_APJAIIHJEIK_OFFSET UNITYSDK_OFFSET(0x16A92D80)
#define BKPNIJKMMHO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16A93790)
#define BKPNIJKMMHO_BBLCOEEDLNG_OFFSET UNITYSDK_OFFSET(0x16A8F4E0)
#define BKPNIJKMMHO_BKONIPDLHGB_OFFSET UNITYSDK_OFFSET(0x16A91BA0)
#define BKPNIJKMMHO_CGHOCDHONBG_OFFSET UNITYSDK_OFFSET(0x16A90B80)
#define BKPNIJKMMHO_CKOFLPOANKO_OFFSET UNITYSDK_OFFSET(0x16A94BC0)
#define BKPNIJKMMHO_DDEEIKAGHOH_OFFSET UNITYSDK_OFFSET(0x16A95030)
#define BKPNIJKMMHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16A8F5D0)
#define BKPNIJKMMHO_ECKIPJFKGKE_OFFSET UNITYSDK_OFFSET(0x16A926B0)
#define BKPNIJKMMHO_EEAKINCHFLB_OFFSET UNITYSDK_OFFSET(0x16A946C0)
#define BKPNIJKMMHO_EFGNLLMINID_OFFSET UNITYSDK_OFFSET(0x16A8E480)
#define BKPNIJKMMHO_EIIMHMMHPHG_OFFSET UNITYSDK_OFFSET(0x16A90720)
#define BKPNIJKMMHO_EKCKDCKLPIB_OFFSET UNITYSDK_OFFSET(0x16A94630)
#define BKPNIJKMMHO_ELLMOMNLDFA_OFFSET UNITYSDK_OFFSET(0x16A8FB40)
#define BKPNIJKMMHO_ENFANOCLLCO_OFFSET UNITYSDK_OFFSET(0x16A91070)
#define BKPNIJKMMHO_FGBLBBBCMGI_OFFSET UNITYSDK_OFFSET(0x16A8FF10)
#define BKPNIJKMMHO_FIPPOAHCFCH_OFFSET UNITYSDK_OFFSET(0x16A8EEB0)
#define BKPNIJKMMHO_FLOPODDOBEI_OFFSET UNITYSDK_OFFSET(0x16A93140)
#define BKPNIJKMMHO_FMNIIPKNAEA_OFFSET UNITYSDK_OFFSET(0x16A8E4C0)
#define BKPNIJKMMHO_FOJJMHFMFIM_OFFSET UNITYSDK_OFFSET(0x16A93330)
#define BKPNIJKMMHO_GIIOMDPGFKK_OFFSET UNITYSDK_OFFSET(0x16A91A30)
#define BKPNIJKMMHO_GKBAGELLDKE_OFFSET UNITYSDK_OFFSET(0x16A93380)
#define BKPNIJKMMHO_GMAPKFGCIJD_OFFSET UNITYSDK_OFFSET(0x16A91690)
#define BKPNIJKMMHO_GNBJNPLNCPK_OFFSET UNITYSDK_OFFSET(0x16A91980)
#define BKPNIJKMMHO_HABLOKMMBFK_OFFSET UNITYSDK_OFFSET(0x16A93EA0)
#define BKPNIJKMMHO_HKFEFOAMODD_OFFSET UNITYSDK_OFFSET(0x16A93FD0)
#define BKPNIJKMMHO_IENFKCPGIPP_OFFSET UNITYSDK_OFFSET(0x16A93800)
#define BKPNIJKMMHO_IIBPKCIAGOH_OFFSET UNITYSDK_OFFSET(0x16A91270)
#define BKPNIJKMMHO_ILMMAHBGAIH_OFFSET UNITYSDK_OFFSET(0x16A942E0)
#define BKPNIJKMMHO_ILOBFAFOOAC_OFFSET UNITYSDK_OFFSET(0x16A90DE0)
#define BKPNIJKMMHO_IPAEJKPPMJB_OFFSET UNITYSDK_OFFSET(0x16A91DA0)
#define BKPNIJKMMHO_JAGJMNHJILJ_OFFSET UNITYSDK_OFFSET(0x16A948B0)
#define BKPNIJKMMHO_JFDDGHDPPPB_OFFSET UNITYSDK_OFFSET(0x16A944C0)
#define BKPNIJKMMHO_JLBOPNGNLGC_OFFSET UNITYSDK_OFFSET(0x16A93250)
#define BKPNIJKMMHO_KHNLPDKFJGO_OFFSET UNITYSDK_OFFSET(0x16A92F80)
#define BKPNIJKMMHO_KJBPFMHJLLJ_OFFSET UNITYSDK_OFFSET(0x16A8F1B0)
#define BKPNIJKMMHO_KPMBFKPKGIA_OFFSET UNITYSDK_OFFSET(0x16A94C00)
#define BKPNIJKMMHO_LCBENNGGPKH_OFFSET UNITYSDK_OFFSET(0x16A93150)
#define BKPNIJKMMHO_LCJJMPMKDIJ_OFFSET UNITYSDK_OFFSET(0x16A911B0)
#define BKPNIJKMMHO_LEJNBNPBEFK_OFFSET UNITYSDK_OFFSET(0x16A8EC70)
#define BKPNIJKMMHO_LICEPMHPOHJ_1_OFFSET UNITYSDK_OFFSET(0x16A941F0)
#define BKPNIJKMMHO_LICEPMHPOHJ_OFFSET UNITYSDK_OFFSET(0x16A92A20)
#define BKPNIJKMMHO_LMAKAAMABFH_OFFSET UNITYSDK_OFFSET(0x16A94C10)
#define BKPNIJKMMHO_MAKEHJOOHJO_OFFSET UNITYSDK_OFFSET(0x16A8FFB0)
#define BKPNIJKMMHO_MKDKOLGJAEF_OFFSET UNITYSDK_OFFSET(0x16A93740)
#define BKPNIJKMMHO_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x16A91100)
#define BKPNIJKMMHO_MPHPHFNIHJC_OFFSET UNITYSDK_OFFSET(0x16A93730)
#define BKPNIJKMMHO_NMKNKCACAII_OFFSET UNITYSDK_OFFSET(0x16A92550)
#define BKPNIJKMMHO_OGPLIJGOAHH_OFFSET UNITYSDK_OFFSET(0x16A91700)
#define BKPNIJKMMHO_OMDMNBNNOBF_OFFSET UNITYSDK_OFFSET(0x16A8E9B0)
#define BKPNIJKMMHO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x16A8E1E0)
#define BKPNIJKMMHO_ONSTART_OFFSET UNITYSDK_OFFSET(0x16A8E500)
#define BKPNIJKMMHO_PFHGCMJLNBG_OFFSET UNITYSDK_OFFSET(0x16A900C0)
#define BKPNIJKMMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x16A8FA70)

inline static constexpr unsigned int BKPNIJKMMHO_TypeDefinitionIndex = 87369;

class BKPNIJKMMHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>* NHCPLAMNHNJ; // 0x10
	::System::Collections::Generic::List_1<::ACGEPJDHBNC>* JEOBNAAINCB; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* LHMPCGPCKFJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KGPKLOGLMHJ>* KHFIPKAIDFN; // 0x28
	::System::Collections::Generic::List_1<::ACGEPJDHBNC>* NPKPNMCJLMB; // 0x30
	::System::Boolean CFAJGCFCMCM; // 0x38
	::System::Boolean KIPGLMKHLNE; // 0x39
	::System::Byte _padding0[0x2];
	::MoleMole::MobileTouchRumbleBattleMode HLNCILILBBP; // 0x3C
	::MoleMole::MobileTouchRumbleEnableType KCDOHKCMCOI; // 0x40
	::System::Int32 DAIFPJEIGDE; // 0x44
	::System::Int32 ACKKFNBHPKE; // 0x48
	::System::Int32 CDHGIJBPBDI; // 0x4C
	::System::Int32 EMCFABJCABH; // 0x50
	::System::Int32 NIDOPAAAAAO; // 0x54
	::System::Int32 BHLDCKDCNEP; // 0x58
	::MoleMole::CloudButtonRumbleType CPGLKJIDNHM; // 0x5C
	::MoleMole::MobileTouchRumbleDevice JCLKIFLOHAJ; // 0x60
	::System::Int32 PBEGLGBODOE; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_DISPOSE_OFFSET))(this);
	}

	::System::Void ELLMOMNLDFA(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF, ::System::String* BEGMHGLAKAG, ::System::UInt32 CNJKDJHGENH, ::System::Boolean HLDCNJKOCKD, ::MoleMole::Config::InputType AKJBMOBNMAG)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*, ::System::String*, ::System::UInt32, ::System::Boolean, ::MoleMole::Config::InputType))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ELLMOMNLDFA_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF, BEGMHGLAKAG, CNJKDJHGENH, HLDCNJKOCKD, AKJBMOBNMAG);
	}

	::System::Void EIIMHMMHPHG(::System::String* GJAIDBBKNBF, ::System::UInt32 MOLPIGEOBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_EIIMHMMHPHG_OFFSET))(this, GJAIDBBKNBF, MOLPIGEOBOM);
	}

	static ::System::Boolean CGHOCDHONBG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_CGHOCDHONBG_OFFSET))();
	}

	static ::System::Boolean ENFANOCLLCO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ENFANOCLLCO_OFFSET))();
	}

	::System::Void MNKFJJOFEKB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MNKFJJOFEKB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void LCJJMPMKDIJ(::ScePadTriggerMask FMHDGJIDBHD, ::BKPNIJKMMHO_ILKAMBCACIH& param_1)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::BKPNIJKMMHO_ILKAMBCACIH&))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LCJJMPMKDIJ_OFFSET))(this, FMHDGJIDBHD, param_1);
	}

	::System::Void IIBPKCIAGOH(::System::Int32 EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_IIBPKCIAGOH_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void GMAPKFGCIJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_GMAPKFGCIJD_OFFSET))(this);
	}

	::System::Void GNBJNPLNCPK(::System::Int32 EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_GNBJNPLNCPK_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void GIIOMDPGFKK(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_GIIOMDPGFKK_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ALLPLIDFOLM(::System::Int32 EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ALLPLIDFOLM_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void IPAEJKPPMJB(::MoleMole::MobileTouchRumbleEnableType MEECBAOJCKH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MobileTouchRumbleEnableType))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_IPAEJKPPMJB_OFFSET))(this, MEECBAOJCKH);
	}

	::MoleMole::MobileTouchRumbleBattleMode AOBEBKJOAFI()
	{
		return ((::MoleMole::MobileTouchRumbleBattleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_AOBEBKJOAFI_OFFSET))(this);
	}

	::System::Void MAKEHJOOHJO(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF, ::System::Boolean EGCALCKGBCI)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MAKEHJOOHJO_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF, EGCALCKGBCI);
	}

	static ::System::Boolean EFGNLLMINID()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_EFGNLLMINID_OFFSET))();
	}

	::System::Void ECKIPJFKGKE(::System::Int32 EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ECKIPJFKGKE_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void KJBPFMHJLLJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_KJBPFMHJLLJ_OFFSET))(this);
	}

	::System::Void LICEPMHPOHJ(::System::String* GJAIDBBKNBF, ::MoleMole::Config::GamepadRumbleEntry* FFLBNHIEGGM, ::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Boolean PLLKPHJAIAN, ::System::Boolean ANDFLFNPPIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::GamepadRumbleEntry*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LICEPMHPOHJ_OFFSET))(this, GJAIDBBKNBF, FFLBNHIEGGM, KDGLIEKCDJB, PLLKPHJAIAN, ANDFLFNPPIF);
	}

	::System::Void KHNLPDKFJGO(::System::String* GJAIDBBKNBF, ::System::UInt32 MOLPIGEOBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_KHNLPDKFJGO_OFFSET))(this, GJAIDBBKNBF, MOLPIGEOBOM);
	}

	::MoleMole::MobileTouchRumbleDevice FLOPODDOBEI()
	{
		return ((::MoleMole::MobileTouchRumbleDevice(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_FLOPODDOBEI_OFFSET))(this);
	}

	::System::Void LEJNBNPBEFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LEJNBNPBEFK_OFFSET))(this);
	}

	::System::Void AAFMENHNCJA(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_AAFMENHNCJA_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PFHGCMJLNBG(::ScePadTriggerMask FMHDGJIDBHD)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_PFHGCMJLNBG_OFFSET))(this, FMHDGJIDBHD);
	}

	::System::Void FOJJMHFMFIM(::System::Int32 EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_FOJJMHFMFIM_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void GKBAGELLDKE(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF, ::System::String* BEGMHGLAKAG, ::System::Single HNADDAHLIFJ, ::System::UInt32 CNJKDJHGENH, ::System::Boolean HLDCNJKOCKD, ::MoleMole::Config::InputType AKJBMOBNMAG)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*, ::System::String*, ::System::Single, ::System::UInt32, ::System::Boolean, ::MoleMole::Config::InputType))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_GKBAGELLDKE_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF, BEGMHGLAKAG, HNADDAHLIFJ, CNJKDJHGENH, HLDCNJKOCKD, AKJBMOBNMAG);
	}

	::MoleMole::CloudButtonRumbleType MPHPHFNIHJC()
	{
		return ((::MoleMole::CloudButtonRumbleType(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MPHPHFNIHJC_OFFSET))(this);
	}

	::System::Void MKDKOLGJAEF(::MoleMole::MobileTouchRumbleBattleMode IINLDIGGIKC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MobileTouchRumbleBattleMode))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_MKDKOLGJAEF_OFFSET))(this, IINLDIGGIKC);
	}

	::System::Collections::Generic::List_1<::ACGEPJDHBNC>* ALIEJGCKKCO(::ScePadTriggerMask FMHDGJIDBHD)
	{
		return ((::System::Collections::Generic::List_1<::ACGEPJDHBNC>*(*)(::PVOID, ::ScePadTriggerMask))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ALIEJGCKKCO_OFFSET))(this, FMHDGJIDBHD);
	}

	::System::Void ALKGEHLGHGG(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ALKGEHLGHGG_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF, HNADDAHLIFJ);
	}

	static ::System::Boolean FMNIIPKNAEA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_FMNIIPKNAEA_OFFSET))();
	}

	::System::Boolean OGPLIJGOAHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_OGPLIJGOAHH_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Boolean ILOBFAFOOAC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ILOBFAFOOAC_OFFSET))();
	}

	::System::Boolean JLBOPNGNLGC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_JLBOPNGNLGC_OFFSET))(this);
	}

	::System::Void HABLOKMMBFK(::MoleMole::MobileTouchRumbleDevice PNBBFOJAAMJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MobileTouchRumbleDevice))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_HABLOKMMBFK_OFFSET))(this, PNBBFOJAAMJ);
	}

	static ::System::Boolean HKFEFOAMODD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_HKFEFOAMODD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::String* FGBLBBBCMGI(::System::String* GDNBCIDDGGF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_FGBLBBBCMGI_OFFSET))(GDNBCIDDGGF);
	}

	::System::Void LICEPMHPOHJ_1(::System::String* OADGGOIJEJB, ::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Boolean PLLKPHJAIAN, ::System::Boolean ANDFLFNPPIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LICEPMHPOHJ_1_OFFSET))(this, OADGGOIJEJB, KDGLIEKCDJB, PLLKPHJAIAN, ANDFLFNPPIF);
	}

	::System::Void ILMMAHBGAIH(::MoleMole::CloudButtonRumbleType AGONDLEKOIF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CloudButtonRumbleType))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_ILMMAHBGAIH_OFFSET))(this, AGONDLEKOIF);
	}

	::System::Void FIPPOAHCFCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_FIPPOAHCFCH_OFFSET))(this);
	}

	static ::System::Boolean AANHIPGGBKF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_AANHIPGGBKF_OFFSET))();
	}

	::System::Void AMOMOHMDCLH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_AMOMOHMDCLH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void EEAKINCHFLB(::System::String* GJAIDBBKNBF, ::System::UInt32 MOLPIGEOBOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_EEAKINCHFLB_OFFSET))(this, GJAIDBBKNBF, MOLPIGEOBOM);
	}

	::System::Void IENFKCPGIPP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_IENFKCPGIPP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean LCBENNGGPKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LCBENNGGPKH_OFFSET))(this);
	}

	::System::Boolean JAGJMNHJILJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_JAGJMNHJILJ_OFFSET))(this);
	}

	::MoleMole::MobileTouchRumbleEnableType KPMBFKPKGIA()
	{
		return ((::MoleMole::MobileTouchRumbleEnableType(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_KPMBFKPKGIA_OFFSET))(this);
	}

	static ::System::Boolean LMAKAAMABFH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_LMAKAAMABFH_OFFSET))();
	}

	::System::Void BBLCOEEDLNG(::System::Boolean GEIOOONNBMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_BBLCOEEDLNG_OFFSET))(this, GEIOOONNBMH);
	}

	::System::Void AJNELDOAPEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_AJNELDOAPEC_OFFSET))(this);
	}

	::System::Void DDEEIKAGHOH(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_DDEEIKAGHOH_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Boolean JFDDGHDPPPB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_JFDDGHDPPPB_OFFSET))(this);
	}

	::System::Void OMDMNBNNOBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_OMDMNBNNOBF_OFFSET))(this);
	}

	::System::Boolean APJAIIHJEIK(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_APJAIIHJEIK_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void EKCKDCKLPIB(::MoleMole::Config::InputType PGLFCCMIOBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InputType))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_EKCKDCKLPIB_OFFSET))(this, PGLFCCMIOBP);
	}

	::System::Void BKONIPDLHGB(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF, ::System::Boolean EGCALCKGBCI)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_BKONIPDLHGB_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF, EGCALCKGBCI);
	}

	::System::Void NMKNKCACAII(::ScePadTriggerMask FMHDGJIDBHD, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::ScePadTriggerMask, ::System::String*))((::PBYTE)hIl2Cpp + BKPNIJKMMHO_NMKNKCACAII_OFFSET))(this, FMHDGJIDBHD, GDNBCIDDGGF);
	}

	static ::System::Boolean CKOFLPOANKO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BKPNIJKMMHO_CKOFLPOANKO_OFFSET))();
	}
};
