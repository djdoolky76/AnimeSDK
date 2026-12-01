#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/EFNLOGIOFFA.h"
#include "unitysdk/FLBBBBJNPDO.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/LOBEPGDFLLE.h"
#include "unitysdk/NPCCrowd/CrowdPhysics/DitherState.h"
#include "unitysdk/PKEJABMCPOE.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CBKDOIGGJLO;
class CJGEHEEPOIF;
class CKLGGLNMJLC;
class GMEMCNADLHB;
class JGDGFCPAOOC;
class NAKKPNCMALL;
class NFIHIBEMOKF;
namespace MoleMole { class FeaturePoint; }
namespace MoleMole { class InteractionPoint; }
namespace MoleMole { class MonoFeaturePoint; }
namespace MoleMole { class MonoInteractionPoint; }
namespace MoleMole { class MonoNpcLookIKParameter; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define OEPLHOJPNIM_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0xFC360F0)
#define OEPLHOJPNIM_BDBKPPIGPFB_OFFSET UNITYSDK_OFFSET(0xFC34F90)
#define OEPLHOJPNIM_BOKIMDBAKID_OFFSET UNITYSDK_OFFSET(0xFC36260)
#define OEPLHOJPNIM_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0xFC35EE0)
#define OEPLHOJPNIM_CLKCLGDGCKP_OFFSET UNITYSDK_OFFSET(0xFC35E30)
#define OEPLHOJPNIM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0xFC35D10)
#define OEPLHOJPNIM_DNGNOLCOHIC_OFFSET UNITYSDK_OFFSET(0xFC36210)
#define OEPLHOJPNIM_EGEFIABJFNL_OFFSET UNITYSDK_OFFSET(0xFC35DA0)
#define OEPLHOJPNIM_EHFNEJBDNAH_OFFSET UNITYSDK_OFFSET(0xFC35F60)
#define OEPLHOJPNIM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0xFC35790)
#define OEPLHOJPNIM_GET_CHECKSTANDPOS_OFFSET UNITYSDK_OFFSET(0xFC35570)
#define OEPLHOJPNIM_GET_CHECKSTANDTIMER_OFFSET UNITYSDK_OFFSET(0xFC35550)
#define OEPLHOJPNIM_GET_CHECKSTANDTIME_OFFSET UNITYSDK_OFFSET(0xFC35530)
#define OEPLHOJPNIM_GET_CURINTERACTID_OFFSET UNITYSDK_OFFSET(0xFC35610)
#define OEPLHOJPNIM_GET_INTERACTADVANCE_OFFSET UNITYSDK_OFFSET(0xFC355F0)
#define OEPLHOJPNIM_GET_INTERACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xFC35630)
#define OEPLHOJPNIM_GET_ISINTERACTING_OFFSET UNITYSDK_OFFSET(0xFC35710)
#define OEPLHOJPNIM_GET_MAXWAITIDLETIME_OFFSET UNITYSDK_OFFSET(0xFC354F0)
#define OEPLHOJPNIM_GET_MONOINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xFC35280)
#define OEPLHOJPNIM_GET_MOVEDIRECTIONANGLEOFFSETINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFC352F0)
#define OEPLHOJPNIM_GET_MOVEDIRECTIONANGLEOFFSET_OFFSET UNITYSDK_OFFSET(0xFC352D0)
#define OEPLHOJPNIM_GET_NAVFINISHEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFC35250)
#define OEPLHOJPNIM_GET_NAVFLAGS_OFFSET UNITYSDK_OFFSET(0xFC353F0)
#define OEPLHOJPNIM_GET_NAVINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xFC35310)
#define OEPLHOJPNIM_GET_NAVLOCK_OFFSET UNITYSDK_OFFSET(0xFC35270)
#define OEPLHOJPNIM_GET_NAVPATHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFC35400)
#define OEPLHOJPNIM_GET_NAVPLAYERMOVEINDEX_OFFSET UNITYSDK_OFFSET(0xFC353D0)
#define OEPLHOJPNIM_GET_NEEDDETOUR_OFFSET UNITYSDK_OFFSET(0xFC355B0)
#define OEPLHOJPNIM_GET_NEEDRESETROTATE_OFFSET UNITYSDK_OFFSET(0xFC356B0)
#define OEPLHOJPNIM_GET_NOTURNANIM_OFFSET UNITYSDK_OFFSET(0xFC354D0)
#define OEPLHOJPNIM_GET_ORIFORWARD_OFFSET UNITYSDK_OFFSET(0xFC356D0)
#define OEPLHOJPNIM_GET_ORIGINALDIRECTION_OFFSET UNITYSDK_OFFSET(0xFC35750)
#define OEPLHOJPNIM_GET_OVERRIDERADIUS_OFFSET UNITYSDK_OFFSET(0xFC35230)
#define OEPLHOJPNIM_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xFC352A0)
#define OEPLHOJPNIM_GET_ROTATETOORIGNALDIRECTIONWHENEXITINTERACT_OFFSET UNITYSDK_OFFSET(0xFC35730)
#define OEPLHOJPNIM_GET_SAVEDMUTEANIMATORMOVEINDEX_OFFSET UNITYSDK_OFFSET(0xFC355D0)
#define OEPLHOJPNIM_GET_SAVEDSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xFC352B0)
#define OEPLHOJPNIM_GET_USENAVMESH_OFFSET UNITYSDK_OFFSET(0xFC354C0)
#define OEPLHOJPNIM_GET_WAITIDLEREMAININGTIME_OFFSET UNITYSDK_OFFSET(0xFC35510)
#define OEPLHOJPNIM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0xFC35DB0)
#define OEPLHOJPNIM_HANDLEPLAYERNAVIGATEDONE_OFFSET UNITYSDK_OFFSET(0xFC35420)
#define OEPLHOJPNIM_IGCMKAKHAMA_OFFSET UNITYSDK_OFFSET(0xFC35E90)
#define OEPLHOJPNIM_MGOGPKFDNDD_OFFSET UNITYSDK_OFFSET(0xFC36140)
#define OEPLHOJPNIM_MHFICIOOFGN_OFFSET UNITYSDK_OFFSET(0xFC36030)
#define OEPLHOJPNIM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0xFC34A90)
#define OEPLHOJPNIM_SET_CHECKSTANDPOS_OFFSET UNITYSDK_OFFSET(0xFC35590)
#define OEPLHOJPNIM_SET_CHECKSTANDTIMER_OFFSET UNITYSDK_OFFSET(0xFC35560)
#define OEPLHOJPNIM_SET_CHECKSTANDTIME_OFFSET UNITYSDK_OFFSET(0xFC35540)
#define OEPLHOJPNIM_SET_CURINTERACTID_OFFSET UNITYSDK_OFFSET(0xFC35620)
#define OEPLHOJPNIM_SET_INTERACTADVANCE_OFFSET UNITYSDK_OFFSET(0xFC35600)
#define OEPLHOJPNIM_SET_INTERACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xFC35640)
#define OEPLHOJPNIM_SET_ISINTERACTING_OFFSET UNITYSDK_OFFSET(0xFC35720)
#define OEPLHOJPNIM_SET_MAXWAITIDLETIME_OFFSET UNITYSDK_OFFSET(0xFC35500)
#define OEPLHOJPNIM_SET_MONOINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xFC35290)
#define OEPLHOJPNIM_SET_MOVEDIRECTIONANGLEOFFSETINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFC35300)
#define OEPLHOJPNIM_SET_MOVEDIRECTIONANGLEOFFSET_OFFSET UNITYSDK_OFFSET(0xFC352E0)
#define OEPLHOJPNIM_SET_NAVFINISHEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFC35260)
#define OEPLHOJPNIM_SET_NAVINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xFC35320)
#define OEPLHOJPNIM_SET_NAVPATHFOLLOW_OFFSET UNITYSDK_OFFSET(0xFC35410)
#define OEPLHOJPNIM_SET_NAVPLAYERMOVEINDEX_OFFSET UNITYSDK_OFFSET(0xFC353E0)
#define OEPLHOJPNIM_SET_NEEDDETOUR_OFFSET UNITYSDK_OFFSET(0xFC355C0)
#define OEPLHOJPNIM_SET_NEEDRESETROTATE_OFFSET UNITYSDK_OFFSET(0xFC356C0)
#define OEPLHOJPNIM_SET_NOTURNANIM_OFFSET UNITYSDK_OFFSET(0xFC354E0)
#define OEPLHOJPNIM_SET_ORIFORWARD_OFFSET UNITYSDK_OFFSET(0xFC356F0)
#define OEPLHOJPNIM_SET_ORIGINALDIRECTION_OFFSET UNITYSDK_OFFSET(0xFC35770)
#define OEPLHOJPNIM_SET_OVERRIDERADIUS_OFFSET UNITYSDK_OFFSET(0xFC35240)
#define OEPLHOJPNIM_SET_ROTATETOORIGNALDIRECTIONWHENEXITINTERACT_OFFSET UNITYSDK_OFFSET(0xFC35740)
#define OEPLHOJPNIM_SET_SAVEDMUTEANIMATORMOVEINDEX_OFFSET UNITYSDK_OFFSET(0xFC355E0)
#define OEPLHOJPNIM_SET_SAVEDSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xFC352C0)
#define OEPLHOJPNIM_SET_WAITIDLEREMAININGTIME_OFFSET UNITYSDK_OFFSET(0xFC35520)
#define OEPLHOJPNIM_TRIGGERINTERACTDIRECTLY_OFFSET UNITYSDK_OFFSET(0xFC35650)
#define OEPLHOJPNIM__CCTOR_OFFSET UNITYSDK_OFFSET(0xFC357E0)
#define OEPLHOJPNIM__CTOR_OFFSET UNITYSDK_OFFSET(0xFC35880)

inline static constexpr unsigned int OEPLHOJPNIM_TypeDefinitionIndex = 39986;

class OEPLHOJPNIM : public ::ABOAIIFNBEF
{
public:
	static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_NENOIJDOAGD()
	{
		return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(OEPLHOJPNIM_TypeDefinitionIndex)->GetStaticField(0x529F0);
	}
	// static const ::System::Int32 MKPJKPLDENG = 0x1; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x65; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BHIEJMIGMIP; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* DPFMAOEIJMD; // 0x50
	::MoleMole::MonoInteractionPoint* AIIMKPFEING; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* ENCNPOIFLMG; // 0x60
	::CKLGGLNMJLC* LPBIBNDCJDG; // 0x68
	::GMEMCNADLHB* HIFGANIJMMK; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* ILJBLEFLANJ; // 0x78
	::System::Collections::Generic::HashSet_1<::System::Int32>* ENIOCDJJDIM; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* LEPFCGGCIDD; // 0x88
	::System::String* FHNJGEHOHLE; // 0x90
	::System::Action* AEOKLEJAOJN; // 0x98
	::MoleMole::FeaturePoint* MDBFNAMPJAA; // 0xA0
	::System::Collections::Generic::List_1<::System::String*>* KDGGMMGJKMD; // 0xA8
	::MoleMole::MonoFeaturePoint* CDOMCMEPMHO; // 0xB0
	::CJGEHEEPOIF* JPDJNNKELMM; // 0xB8
	::MoleMole::InteractionPoint* AKDLJMENAHN; // 0xC0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Boolean>* LBLLKNNDIBI; // 0xC8
	::MoleMole::MonoNpcLookIKParameter* COJDPCPEMDB; // 0xD0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LBKGJLEPMIF; // 0xD8
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* DHDLEOHIDOO; // 0xE0
	::CBKDOIGGJLO* FIJGADFECKC; // 0xE8
	::MoleMole::Battle::Entity* LEGKBBNLCNO; // 0xF0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*>* DEOKNOMLBGK; // 0xF8
	::System::Single _LFNLJIHBLHD_k__BackingField; // 0x100
	::FLBBBBJNPDO EJPHGCDJNEM; // 0x104
	::System::Boolean LGPIHANCGEP; // 0x108
	::System::Boolean CHEHECAPLLO; // 0x109
	::System::Boolean HNPMLMIGEKC; // 0x10A
	::System::Boolean FKBDJOKDBFI; // 0x10B
	::System::Single HJDENDGBNAN; // 0x10C
	::System::Boolean BIDCHBBDBNN; // 0x110
	::System::Boolean JDPNPLEELKN; // 0x111
	::System::Boolean NHMPNODIMIM; // 0x112
	::System::Boolean BKJLMDFACHM; // 0x113
	::System::Boolean IOKOONPFMEO; // 0x114
	::System::Byte _padding0[0x3];
	::System::Single GGEIHJKEONJ; // 0x118
	::UnityEngine::Vector2 _ECDIKJFGMPD_k__BackingField; // 0x11C
	::System::Int32 NEDLCOALHHC; // 0x124
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x128
	::System::UInt32 IEJFHGLHNPB; // 0x12C
	::UnityEngine::Vector3 CLNMOICBHMC; // 0x130
	::System::Byte _padding1[0x4];
	::System::UInt64 DJPBMHAGBMA; // 0x140
	::PKEJABMCPOE BAOFJNDGGCL; // 0x148
	::System::Single _JPLOLKFEOBJ_k__BackingField; // 0x14C
	::System::Single KMOCDCGMEHL; // 0x150
	::System::Single _GLMDEJNCKJM_k__BackingField; // 0x154
	::NPCCrowd::CrowdPhysics::DitherState IFONBNLIMLE; // 0x158
	::System::Boolean EFCAJMDIMIN; // 0x164
	::System::Boolean _PCHGFPNONIL_k__BackingField; // 0x165
	::System::Boolean _ENDGBAFBHLE_k__BackingField; // 0x166
	::System::Boolean HILIHAOHGNF; // 0x167
	::System::Single _NDOIOOKHPMJ_k__BackingField; // 0x168
	::System::Int32 HJPBEBKAHJN; // 0x16C
	::System::Single ELDKJMJNJHA; // 0x170
	::System::Single _KAJFAAEILCL_k__BackingField; // 0x174
	::UnityEngine::Vector3 _CILOFNMBLBM_k__BackingField; // 0x178
	::System::Boolean _MLPGDGMDOHG_k__BackingField; // 0x184
	::EFNLOGIOFFA DHCFOFAKICB; // 0x185
	::System::Boolean HAOCMLEKLHF; // 0x186
	::System::Boolean CLKFCCMFPAO; // 0x187
	::System::Single _NNIABGPOFAE_k__BackingField; // 0x188
	::UnityEngine::Vector3 GFDGPPJMMLK; // 0x18C
	::System::Int32 KOOKBHEJGHJ; // 0x198

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEPLHOJPNIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_ONCLEAN_OFFSET))(this);
	}

	::System::Single get_OverrideRadius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_OVERRIDERADIUS_OFFSET))(this);
	}

	::System::Void set_OverrideRadius(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_OVERRIDERADIUS_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action* get_NavFinishedCallback()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVFINISHEDCALLBACK_OFFSET))(this);
	}

	::System::Void set_NavFinishedCallback(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NAVFINISHEDCALLBACK_OFFSET))(this, HNKPIJBBEMN);
	}

	::EFNLOGIOFFA& get_NavLock()
	{
		return ((::EFNLOGIOFFA&(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVLOCK_OFFSET))(this);
	}

	::MoleMole::MonoInteractionPoint* get_MonoInteractionPoint()
	{
		return ((::MoleMole::MonoInteractionPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_MONOINTERACTIONPOINT_OFFSET))(this);
	}

	::System::Void set_MonoInteractionPoint(::MoleMole::MonoInteractionPoint* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoInteractionPoint*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_MONOINTERACTIONPOINT_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* get_OwnerEntity()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_OWNERENTITY_OFFSET))(this);
	}

	::UnityEngine::Vector2 get_SavedSpeedRatio()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_SAVEDSPEEDRATIO_OFFSET))(this);
	}

	::System::Void set_SavedSpeedRatio(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_SAVEDSPEEDRATIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single get_MoveDirectionAngleOffset()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_MOVEDIRECTIONANGLEOFFSET_OFFSET))(this);
	}

	::System::Void set_MoveDirectionAngleOffset(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_MOVEDIRECTIONANGLEOFFSET_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_MoveDirectionAngleOffsetInitialized()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_MOVEDIRECTIONANGLEOFFSETINITIALIZED_OFFSET))(this);
	}

	::System::Void set_MoveDirectionAngleOffsetInitialized(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_MOVEDIRECTIONANGLEOFFSETINITIALIZED_OFFSET))(this, HNKPIJBBEMN);
	}

	::NFIHIBEMOKF* get_NavInteractionPoint()
	{
		return ((::NFIHIBEMOKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVINTERACTIONPOINT_OFFSET))(this);
	}

	::System::Void set_NavInteractionPoint(::NFIHIBEMOKF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NFIHIBEMOKF*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NAVINTERACTIONPOINT_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 get_NavPlayerMoveIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVPLAYERMOVEINDEX_OFFSET))(this);
	}

	::System::Void set_NavPlayerMoveIndex(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NAVPLAYERMOVEINDEX_OFFSET))(this, HNKPIJBBEMN);
	}

	::FLBBBBJNPDO& get_NavFlags()
	{
		return ((::FLBBBBJNPDO&(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVFLAGS_OFFSET))(this);
	}

	::CJGEHEEPOIF* get_NavPathFollow()
	{
		return ((::CJGEHEEPOIF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NAVPATHFOLLOW_OFFSET))(this);
	}

	::System::Void set_NavPathFollow(::CJGEHEEPOIF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CJGEHEEPOIF*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NAVPATHFOLLOW_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HandlePlayerNavigateDone(::MoleMole::Battle::Entity* GBHIOJNDKEM, ::System::Boolean PDKJBKLPOPP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_HANDLEPLAYERNAVIGATEDONE_OFFSET))(this, GBHIOJNDKEM, PDKJBKLPOPP);
	}

	::System::Boolean get_UseNavMesh()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_USENAVMESH_OFFSET))(this);
	}

	::System::Boolean get_NoTurnAnim()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NOTURNANIM_OFFSET))(this);
	}

	::System::Void set_NoTurnAnim(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NOTURNANIM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single get_MaxWaitIdleTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_MAXWAITIDLETIME_OFFSET))(this);
	}

	::System::Void set_MaxWaitIdleTime(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_MAXWAITIDLETIME_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single get_WaitIdleRemainingTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_WAITIDLEREMAININGTIME_OFFSET))(this);
	}

	::System::Void set_WaitIdleRemainingTime(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_WAITIDLEREMAININGTIME_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single get_CheckStandTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_CHECKSTANDTIME_OFFSET))(this);
	}

	::System::Void set_CheckStandTime(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_CHECKSTANDTIME_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single get_CheckStandTimer()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_CHECKSTANDTIMER_OFFSET))(this);
	}

	::System::Void set_CheckStandTimer(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_CHECKSTANDTIMER_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 get_CheckStandPos()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_CHECKSTANDPOS_OFFSET))(this);
	}

	::System::Void set_CheckStandPos(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_CHECKSTANDPOS_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_NeedDetour()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NEEDDETOUR_OFFSET))(this);
	}

	::System::Void set_NeedDetour(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NEEDDETOUR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 get_SavedMuteAnimatorMoveIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_SAVEDMUTEANIMATORMOVEINDEX_OFFSET))(this);
	}

	::System::Void set_SavedMuteAnimatorMoveIndex(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_SAVEDMUTEANIMATORMOVEINDEX_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_InteractAdvance()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_INTERACTADVANCE_OFFSET))(this);
	}

	::System::Void set_InteractAdvance(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_INTERACTADVANCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 get_CurInteractID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_CURINTERACTID_OFFSET))(this);
	}

	::System::Void set_CurInteractID(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_CURINTERACTID_OFFSET))(this, HNKPIJBBEMN);
	}

	::PKEJABMCPOE get_InteractiveState()
	{
		return ((::PKEJABMCPOE(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_INTERACTIVESTATE_OFFSET))(this);
	}

	::System::Void set_InteractiveState(::PKEJABMCPOE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PKEJABMCPOE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_INTERACTIVESTATE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void TriggerInteractDirectly(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_TRIGGERINTERACTDIRECTLY_OFFSET))(this, KFIEEOAGFOJ, GKLLGGAELNG);
	}

	::System::Boolean get_NeedResetRotate()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_NEEDRESETROTATE_OFFSET))(this);
	}

	::System::Void set_NeedResetRotate(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_NEEDRESETROTATE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 get_OriForward()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_ORIFORWARD_OFFSET))(this);
	}

	::System::Void set_OriForward(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_ORIFORWARD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_IsInteracting()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_ISINTERACTING_OFFSET))(this);
	}

	::System::Void set_IsInteracting(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_ISINTERACTING_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean get_rotateToOrignalDirectionWhenExitInteract()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_ROTATETOORIGNALDIRECTIONWHENEXITINTERACT_OFFSET))(this);
	}

	::System::Void set_rotateToOrignalDirectionWhenExitInteract(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_ROTATETOORIGNALDIRECTIONWHENEXITINTERACT_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 get_OriginalDirection()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GET_ORIGINALDIRECTION_OFFSET))(this);
	}

	::System::Void set_OriginalDirection(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_SET_ORIGINALDIRECTION_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_DIOHMLKHOHL_OFFSET))(this);
	}

	::GMEMCNADLHB* EGEFIABJFNL()
	{
		return ((::GMEMCNADLHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_EGEFIABJFNL_OFFSET))(this);
	}

	static ::OEPLHOJPNIM* GNKOMIEMKDG()
	{
		return ((::OEPLHOJPNIM*(*)())((::PBYTE)hIl2Cpp + OEPLHOJPNIM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CLKCLGDGCKP(::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_CLKCLGDGCKP_OFFSET))(this, LIOBPLMAHLE);
	}

	::System::Void IGCMKAKHAMA(::GMEMCNADLHB* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::GMEMCNADLHB*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_IGCMKAKHAMA_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void CBKLEJCBEGL(::GMEMCNADLHB* FCHGCOHPANN, ::CKLGGLNMJLC* FHDOMIBBNMF)
	{
		return ((::System::Void(*)(::PVOID, ::GMEMCNADLHB*, ::CKLGGLNMJLC*))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_CBKLEJCBEGL_OFFSET))(this, FCHGCOHPANN, FHDOMIBBNMF);
	}

	::NAKKPNCMALL* EHFNEJBDNAH()
	{
		return ((::NAKKPNCMALL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_EHFNEJBDNAH_OFFSET))(this);
	}

	::System::Void BDBKPPIGPFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_BDBKPPIGPFB_OFFSET))(this);
	}

	::CKLGGLNMJLC* MHFICIOOFGN()
	{
		return ((::CKLGGLNMJLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MHFICIOOFGN_OFFSET))(this);
	}

	::System::UInt32 AOGGBCMHDCC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_AOGGBCMHDCC_OFFSET))(this);
	}

	::JGDGFCPAOOC* MGOGPKFDNDD()
	{
		return ((::JGDGFCPAOOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_MGOGPKFDNDD_OFFSET))(this);
	}

	::System::Boolean DNGNOLCOHIC(::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_DNGNOLCOHIC_OFFSET))(this, LIOBPLMAHLE);
	}

	::System::Void BOKIMDBAKID(::LOBEPGDFLLE LIOBPLMAHLE)
	{
		return ((::System::Void(*)(::PVOID, ::LOBEPGDFLLE))((::PBYTE)hIl2Cpp + OEPLHOJPNIM_BOKIMDBAKID_OFFSET))(this, LIOBPLMAHLE);
	}
};
