#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNODIOHIJNP.h"
#include "unitysdk/MoleMole/BubbleType.h"
#include "unitysdk/MoleMole/UIGeneralNewsBubbleWidgetController_SlotLockType.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/Nullable_1.h"

class CFGNGPDDDFN;
class HJNLOCHABPH;
class NewsBubbleParam;
namespace MoleMole { class UIBubbleTips; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole { class UIGeneralNewsBubbleWidgetController_NewsBubbleState; }
namespace MoleMole::Config { class UIBubbleMoveConfig; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AAGHFIHCGKJ_OFFSET UNITYSDK_OFFSET(0x1C095AF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADDBUBBLETIP_OFFSET UNITYSDK_OFFSET(0x1C08CA40)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADDSLOTLOCK_OFFSET UNITYSDK_OFFSET(0x1C0930B0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADKNCOFOANC_OFFSET UNITYSDK_OFFSET(0x1C096920)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AHGCCGENIMP_OFFSET UNITYSDK_OFFSET(0x1C096BB0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AHKIPJJCBAN_OFFSET UNITYSDK_OFFSET(0x1C097750)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BDOIIDFGDME_OFFSET UNITYSDK_OFFSET(0x1C097440)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BEFNCEPFJAM_OFFSET UNITYSDK_OFFSET(0x1C095EA0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BFHHLAEBOLI_OFFSET UNITYSDK_OFFSET(0x1C08CED0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BGAJCIEKGKH_OFFSET UNITYSDK_OFFSET(0x1C094DB0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CHAPFHGBMJN_OFFSET UNITYSDK_OFFSET(0x1C095510)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CJLENGJFDFE_OFFSET UNITYSDK_OFFSET(0x1C0977A0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CLOSEALLBUBBLES_OFFSET UNITYSDK_OFFSET(0x1C08FAA0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DAJLGLMPJPC_OFFSET UNITYSDK_OFFSET(0x1C095EF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DGPMHHDKAJE_OFFSET UNITYSDK_OFFSET(0x1C0972A0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DIJACAPLPCO_OFFSET UNITYSDK_OFFSET(0x1C08E310)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DKIHOBAONPP_OFFSET UNITYSDK_OFFSET(0x1C095DB0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_EECOOOFMBCA_OFFSET UNITYSDK_OFFSET(0x1C0931B0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ENBDMGOAKFP_OFFSET UNITYSDK_OFFSET(0x1C094670)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FBMPCIKOPLF_OFFSET UNITYSDK_OFFSET(0x1C094FF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FEGGNOKALEP_OFFSET UNITYSDK_OFFSET(0x1C095E50)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FINISHBUBBLEGROUP_OFFSET UNITYSDK_OFFSET(0x1C090370)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FJMFPAGLFHE_OFFSET UNITYSDK_OFFSET(0x1C08B580)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GBKDJNHLOKN_OFFSET UNITYSDK_OFFSET(0x1C096070)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETCURRENTSHOWMAP_OFFSET UNITYSDK_OFFSET(0x1C08E210)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETFADEINTIPS_OFFSET UNITYSDK_OFFSET(0x1C090CD0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETSHOWINGTIP_OFFSET UNITYSDK_OFFSET(0x1C08EFF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETTIPBYID_OFFSET UNITYSDK_OFFSET(0x1C090B00)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETWIDGETBYGROUPID_OFFSET UNITYSDK_OFFSET(0x1C092120)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_GETCURRENTSHOWLIST_OFFSET UNITYSDK_OFFSET(0x1C093390)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_ISBOSSBUBBLECAPACITYRULEENABLED_OFFSET UNITYSDK_OFFSET(0x1C093920)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_MAXSHOWCOUNT_OFFSET UNITYSDK_OFFSET(0x1C08BA00)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1C08B3A0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GJJPNIDFGJB_OFFSET UNITYSDK_OFFSET(0x1C097680)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASANYBUBBLEEXCLUDECTRL_OFFSET UNITYSDK_OFFSET(0x1C08F3D0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASANYTIPEXCLUDECTRL_OFFSET UNITYSDK_OFFSET(0x1C08F1C0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASTIPID_OFFSET UNITYSDK_OFFSET(0x1C08F5C0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HOLGLKMILMG_OFFSET UNITYSDK_OFFSET(0x1C08CA10)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INITSTATEMAP_OFFSET UNITYSDK_OFFSET(0x1C08B3B0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INTERRUPTTIPID_OFFSET UNITYSDK_OFFSET(0x1C090EB0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x1C091550)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ISININTERVAL_OFFSET UNITYSDK_OFFSET(0x1C092710)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JGMEEFKENHC_OFFSET UNITYSDK_OFFSET(0x1C096F00)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JIGFHAHOIBH_OFFSET UNITYSDK_OFFSET(0x1C096620)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JJKNAMOOLDK_OFFSET UNITYSDK_OFFSET(0x1C0970F0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JMCFPEGDDNI_OFFSET UNITYSDK_OFFSET(0x1C094850)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_KOLFDFGMBPF_OFFSET UNITYSDK_OFFSET(0x1C08DED0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_LAJGGELPIJI_OFFSET UNITYSDK_OFFSET(0x1C08E4B0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_LNJJDFIJHHP_OFFSET UNITYSDK_OFFSET(0x1C092DD0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_MBKCFEPDEDC_OFFSET UNITYSDK_OFFSET(0x1C092C40)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_MPPGLIHCAGH_OFFSET UNITYSDK_OFFSET(0x1C08E720)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_NANJNEMFMJN_OFFSET UNITYSDK_OFFSET(0x1C08EA90)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_NOPMKOHCCJI_OFFSET UNITYSDK_OFFSET(0x1C0973F0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_OEHGEDGLFIK_OFFSET UNITYSDK_OFFSET(0x1C08BC50)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_OFOPJBONGJP_OFFSET UNITYSDK_OFFSET(0x1C094AF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONBOSSBUBBLECONTENTCHANGED_OFFSET UNITYSDK_OFFSET(0x1C093C90)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONBOSSBUBBLEROWRELEASED_OFFSET UNITYSDK_OFFSET(0x1C093EB0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C08BA10)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1C08C0A0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYFADEINFINISH_OFFSET UNITYSDK_OFFSET(0x1C08E2B0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0x1C08EAF0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYMOVEFINISH_OFFSET UNITYSDK_OFFSET(0x1C08E6C0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONSLOTCOUNTCHANGED_OFFSET UNITYSDK_OFFSET(0x1C093340)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C08BAA0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C08B660)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C08BEE0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1C08C260)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PAUSEBUBBLEGROUP_OFFSET UNITYSDK_OFFSET(0x1C091B30)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PCNOMKBJGOO_OFFSET UNITYSDK_OFFSET(0x1C0911C0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PFPLMGGPNBM_OFFSET UNITYSDK_OFFSET(0x1C096B50)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PGBNOPAANEH_OFFSET UNITYSDK_OFFSET(0x1C092280)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PGPCFBPPFIM_OFFSET UNITYSDK_OFFSET(0x1C08EDA0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_REGISTERNEWBUBBLE_OFFSET UNITYSDK_OFFSET(0x1C092310)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_REMOVESLOTLOCK_OFFSET UNITYSDK_OFFSET(0x1C093120)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_RESETALLOVERRIDECANVAS_OFFSET UNITYSDK_OFFSET(0x1C090580)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_RESUMEBUBBLEGROUP_OFFSET UNITYSDK_OFFSET(0x1C0916D0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_SETBOSSBUBBLECAPACITYRULEENABLED_OFFSET UNITYSDK_OFFSET(0x1C093930)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TESTSORTBUBBLE_OFFSET UNITYSDK_OFFSET(0x1C08EA40)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRIGGERFADE_OFFSET UNITYSDK_OFFSET(0x1C08E820)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYADDBUBBLETIP_OFFSET UNITYSDK_OFFSET(0x1C092830)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYGETVISIBLETOP_OFFSET UNITYSDK_OFFSET(0x1C0933F0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYSETTIPEXTRADATA_OFFSET UNITYSDK_OFFSET(0x1C090860)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_UNREGNEWSBUBBLE_OFFSET UNITYSDK_OFFSET(0x1C091E60)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x1C08D070)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_WAITSHOWLIST_OFFSET UNITYSDK_OFFSET(0x1C08E260)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C093F40)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0944A0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1C094530)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0945C0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0945D0)
#define MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C0945E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralNewsBubbleWidgetController_TypeDefinitionIndex = 93426;

	class UIGeneralNewsBubbleWidgetController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::Int32 IIAHFIACIPB = 0x3; // 0x0
		::MoleMole::Config::UIBubbleMoveConfig* moveConfig; // 0x318
		::System::Boolean IsInNewbie; // 0x320
		::System::Byte _padding0[0x7];
		::MoleMole::UIGeneralNewsBubbleWidgetController_NewsBubbleState* CurrentState; // 0x328
		::System::Collections::Generic::Dictionary_2<::FNODIOHIJNP, ::System::Object*>* StateMap; // 0x330
		::NewsBubbleParam* EEAEPCAJIDD; // 0x338
		::Il2CppArray<::UnityEngine::Vector3>* JFNKLFFFMCA; // 0x340
		::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* PEKAHGLPIBM; // 0x348
		::HJNLOCHABPH* _view; // 0x350
		::System::Collections::Generic::List_1<::System::Int32>* MJLAIIHPALJ; // 0x358
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* BADDKBIFDAI; // 0x360
		::System::Boolean DIODGMEJJHF; // 0x368
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* NNIPEGOHGLJ; // 0x370
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* OACJIAFFEIG; // 0x378
		::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* NEOMLOOEBMD; // 0x380
		::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* FGNHGOLOCED; // 0x388
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>*>* FMHCJKGPKBP; // 0x390
		::System::Collections::Generic::Stack_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* FECIGKAIKAK; // 0x398
		::System::Int32 HKHHAAILIEF; // 0x3A0
		::MoleMole::UIGeneralNewsBubbleWidgetController_SlotLockType CBLCNPKMBPG; // 0x3A4
		::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* KMLPGKJNJHH; // 0x3A8
		::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* DIAKDMLLMEP; // 0x3B0
		::System::Boolean LIAEOLCHKBG; // 0x3B8
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::HashSet_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* COJHEMKIKFJ; // 0x3C0
		::System::Collections::Generic::IComparer_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* BBBPJPEMNKK; // 0x3C8
		::System::Collections::Generic::IComparer_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* PKHFGMMLONF; // 0x3D0
		::System::Boolean HOGAAPJBBDG; // 0x3D8
		::System::Boolean IBFKOFFDMLB; // 0x3D9
		::System::Boolean OOHILLKHIFG; // 0x3DA

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Void InitStateMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INITSTATEMAP_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUpdate(::System::Single dt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONUPDATE_OFFSET))(this, dt);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* GetCurrentShowMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETCURRENTSHOWMAP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* WaitShowList()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_WAITSHOWLIST_OFFSET))(this);
		}

		::System::Void OnNotifyFadeInFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYFADEINFINISH_OFFSET))(this);
		}

		::System::Void OnNotifyMoveFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYMOVEFINISH_OFFSET))(this);
		}

		::System::Void TestSortBubble()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TESTSORTBUBBLE_OFFSET))(this);
		}

		::System::Void TriggerFade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRIGGERFADE_OFFSET))(this);
		}

		::System::Void OnNotifyFadeOutFinish(::MoleMole::UIGeneralNewsBubbleRowWidgetController* bubbleCtrl)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONNOTIFYFADEOUTFINISH_OFFSET))(this, bubbleCtrl);
		}

		::System::Void UpdatePosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_UPDATEPOSITION_OFFSET))(this);
		}

		::MoleMole::UIBubbleTips* GetShowingTip(::System::Int32 tipid)
		{
			return ((::MoleMole::UIBubbleTips*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETSHOWINGTIP_OFFSET))(this, tipid);
		}

		::System::Boolean HasAnyTipExcludeCtrl(::MoleMole::UIGeneralNewsBubbleRowWidgetController* excludeCtrl)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASANYTIPEXCLUDECTRL_OFFSET))(this, excludeCtrl);
		}

		::System::Boolean HasAnyBubbleExcludeCtrl(::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>* predicate, ::MoleMole::UIGeneralNewsBubbleRowWidgetController* excludeCtrl)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean>*, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASANYBUBBLEEXCLUDECTRL_OFFSET))(this, predicate, excludeCtrl);
		}

		::System::Boolean HasTipID(::System::Int32 tipid)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HASTIPID_OFFSET))(this, tipid);
		}

		::System::Void CloseAllBubbles(::System::Boolean containTimeUp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CLOSEALLBUBBLES_OFFSET))(this, containTimeUp);
		}

		::System::Void ResetAllOverrideCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_RESETALLOVERRIDECANVAS_OFFSET))(this);
		}

		::System::Boolean TrySetTipExtraData(::System::Int32 targetTipID, ::CFGNGPDDDFN* extra)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CFGNGPDDDFN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYSETTIPEXTRADATA_OFFSET))(this, targetTipID, extra);
		}

		::MoleMole::UIGeneralNewsBubbleRowWidgetController* GetTipByID(::System::Int32 tipid)
		{
			return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETTIPBYID_OFFSET))(this, tipid);
		}

		::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* GetFadeInTips()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETFADEINTIPS_OFFSET))(this);
		}

		::System::Void InterruptTipID(::System::Int32 tipid)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INTERRUPTTIPID_OFFSET))(this, tipid);
		}

		::System::Void Interrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_INTERRUPT_OFFSET))(this);
		}

		::System::Void ResumeBubbleGroup(::MoleMole::UIGeneralNewsBubbleRowWidgetController* ctrl, ::System::Boolean useSort)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_RESUMEBUBBLEGROUP_OFFSET))(this, ctrl, useSort);
		}

		::System::Void PauseBubbleGroup(::MoleMole::UIGeneralNewsBubbleRowWidgetController* ctrl, ::System::Boolean useSort)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PAUSEBUBBLEGROUP_OFFSET))(this, ctrl, useSort);
		}

		::System::Void FinishBubbleGroup(::MoleMole::UIGeneralNewsBubbleRowWidgetController* ctrl, ::System::Boolean force, ::System::Boolean forceFadeReal)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FINISHBUBBLEGROUP_OFFSET))(this, ctrl, force, forceFadeReal);
		}

		::System::Void UnRegNewsBubble(::MoleMole::UIGeneralNewsBubbleRowWidgetController* bubbleCtrl)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_UNREGNEWSBUBBLE_OFFSET))(this, bubbleCtrl);
		}

		::MoleMole::UIGeneralNewsBubbleRowWidgetController* GetWidgetByGroupID(::MoleMole::BubbleType type, ::System::Int32 groupId)
		{
			return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID, ::MoleMole::BubbleType, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GETWIDGETBYGROUPID_OFFSET))(this, type, groupId);
		}

		::System::Void RegisterNewBubble(::MoleMole::UIGeneralNewsBubbleRowWidgetController* bubbleCtrl, ::MoleMole::BubbleType type, ::System::Int32 groupId, ::System::Nullable_1<::System::Int32> overrideGroup)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::MoleMole::BubbleType, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_REGISTERNEWBUBBLE_OFFSET))(this, bubbleCtrl, type, groupId, overrideGroup);
		}

		::System::Boolean IsInInterval(::System::Int32 tipid)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ISININTERVAL_OFFSET))(this, tipid);
		}

		::System::Void TryAddBubbleTip(::MoleMole::UIBubbleTips* tip)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBubbleTips*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYADDBUBBLETIP_OFFSET))(this, tip);
		}

		::System::Void AddBubbleTip(::MoleMole::UIBubbleTips* tip)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBubbleTips*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADDBUBBLETIP_OFFSET))(this, tip);
		}

		::System::Void AddSlotLock(::MoleMole::UIGeneralNewsBubbleWidgetController_SlotLockType type)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleWidgetController_SlotLockType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADDSLOTLOCK_OFFSET))(this, type);
		}

		::System::Void RemoveSlotLock(::MoleMole::UIGeneralNewsBubbleWidgetController_SlotLockType type)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleWidgetController_SlotLockType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_REMOVESLOTLOCK_OFFSET))(this, type);
		}

		::System::Void OnSlotCountChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONSLOTCOUNTCHANGED_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* get_GetCurrentShowList()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_GETCURRENTSHOWLIST_OFFSET))(this);
		}

		::System::Boolean TryGetVisibleTop(::UnityEngine::Transform* relativeTo, ::System::Single& top)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_TRYGETVISIBLETOP_OFFSET))(this, relativeTo, top);
		}

		::System::Int32 get_maxShowCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_MAXSHOWCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsBossBubbleCapacityRuleEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GET_ISBOSSBUBBLECAPACITYRULEENABLED_OFFSET))(this);
		}

		::System::Void SetBossBubbleCapacityRuleEnabled(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_SETBOSSBUBBLECAPACITYRULEENABLED_OFFSET))(this, enabled);
		}

		::System::Void OnBossBubbleContentChanged(::MoleMole::UIGeneralNewsBubbleRowWidgetController* row)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONBOSSBUBBLECONTENTCHANGED_OFFSET))(this, row);
		}

		::System::Void OnBossBubbleRowReleased(::MoleMole::UIGeneralNewsBubbleRowWidgetController* row)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ONBOSSBUBBLEROWRELEASED_OFFSET))(this, row);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void ENBDMGOAKFP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ENBDMGOAKFP_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void OEHGEDGLFIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_OEHGEDGLFIK_OFFSET))(this);
		}

		::System::Void OFOPJBONGJP(::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* LEPLJOCBDAO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_OFOPJBONGJP_OFFSET))(this, LEPLJOCBDAO);
		}

		::System::Void FBMPCIKOPLF(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FBMPCIKOPLF_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void AAGHFIHCGKJ(::System::Boolean MNJFNKPDFDH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AAGHFIHCGKJ_OFFSET))(this, MNJFNKPDFDH);
		}

		::System::Boolean CHAPFHGBMJN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CHAPFHGBMJN_OFFSET))(this);
		}

		::System::Void JMCFPEGDDNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JMCFPEGDDNI_OFFSET))(this);
		}

		::System::Void DKIHOBAONPP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DKIHOBAONPP_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Boolean LAJGGELPIJI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_LAJGGELPIJI_OFFSET))(this);
		}

		::System::Void FEGGNOKALEP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FEGGNOKALEP_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void BEFNCEPFJAM(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BEFNCEPFJAM_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void KOLFDFGMBPF(::MoleMole::UIBubbleTips* CNOKJIAEGBP, ::System::Boolean MGFAMKFEMKL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBubbleTips*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_KOLFDFGMBPF_OFFSET))(this, CNOKJIAEGBP, MGFAMKFEMKL);
		}

		::MoleMole::UIGeneralNewsBubbleRowWidgetController* LNJJDFIJHHP()
		{
			return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_LNJJDFIJHHP_OFFSET))(this);
		}

		::System::Int32 MBKCFEPDEDC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_MBKCFEPDEDC_OFFSET))(this);
		}

		::System::Int32 ADKNCOFOANC(::MoleMole::UIGeneralNewsBubbleRowWidgetController* PCFDCCAFEGO, ::MoleMole::UIGeneralNewsBubbleRowWidgetController* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_ADKNCOFOANC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void PFPLMGGPNBM(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PFPLMGGPNBM_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Boolean GBKDJNHLOKN(::MoleMole::UIBubbleTips* CNOKJIAEGBP)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIBubbleTips*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GBKDJNHLOKN_OFFSET))(this, CNOKJIAEGBP);
		}

		::System::Void BFHHLAEBOLI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BFHHLAEBOLI_OFFSET))(this);
		}

		::MoleMole::UIGeneralNewsBubbleRowWidgetController* JIGFHAHOIBH(::System::Int32 JCACBMCIHFB)
		{
			return ((::MoleMole::UIGeneralNewsBubbleRowWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JIGFHAHOIBH_OFFSET))(this, JCACBMCIHFB);
		}

		::FNODIOHIJNP HOLGLKMILMG()
		{
			return ((::FNODIOHIJNP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_HOLGLKMILMG_OFFSET))(this);
		}

		static ::System::Boolean JGMEEFKENHC(::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>* PJPOHOBFCMH, ::System::Int32 HFDAAEKGDCK)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::UIBubbleTips*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JGMEEFKENHC_OFFSET))(PJPOHOBFCMH, HFDAAEKGDCK);
		}

		::System::Boolean MPPGLIHCAGH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_MPPGLIHCAGH_OFFSET))(this);
		}

		::System::Void FJMFPAGLFHE(::MoleMole::UIGeneralNewsBubbleWidgetController_NewsBubbleState* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleWidgetController_NewsBubbleState*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_FJMFPAGLFHE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void JJKNAMOOLDK(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_JJKNAMOOLDK_OFFSET))(this, JKPKOLGAMFD);
		}

		static ::System::Void BGAJCIEKGKH(::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* LEPLJOCBDAO, ::System::Collections::Generic::IComparer_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* KDKLLPFLBNG)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*, ::System::Collections::Generic::IComparer_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BGAJCIEKGKH_OFFSET))(LEPLJOCBDAO, KDKLLPFLBNG);
		}

		::System::Boolean DGPMHHDKAJE(::System::Int32 CGCNECKLAHH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DGPMHHDKAJE_OFFSET))(this, CGCNECKLAHH);
		}

		::System::Boolean PCNOMKBJGOO(::System::Int32 HFDAAEKGDCK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PCNOMKBJGOO_OFFSET))(this, HFDAAEKGDCK);
		}

		::System::Void NOPMKOHCCJI(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_NOPMKOHCCJI_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void NANJNEMFMJN(::MoleMole::UIGeneralNewsBubbleRowWidgetController* JFDDFHLOOEC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_NANJNEMFMJN_OFFSET))(this, JFDDFHLOOEC);
		}

		::System::Boolean DIJACAPLPCO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DIJACAPLPCO_OFFSET))(this);
		}

		::System::Void AHGCCGENIMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AHGCCGENIMP_OFFSET))(this);
		}

		::System::Void DAJLGLMPJPC(::FNODIOHIJNP BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::FNODIOHIJNP))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_DAJLGLMPJPC_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Int32 GJJPNIDFGJB(::MoleMole::UIGeneralNewsBubbleRowWidgetController* PCFDCCAFEGO, ::MoleMole::UIGeneralNewsBubbleRowWidgetController* MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_GJJPNIDFGJB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Void AHKIPJJCBAN(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_AHKIPJJCBAN_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Boolean PGPCFBPPFIM(::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* EFLDMFCPIEJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PGPCFBPPFIM_OFFSET))(this, EFLDMFCPIEJ);
		}

		::System::Void EECOOOFMBCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_EECOOOFMBCA_OFFSET))(this);
		}

		::System::Int32 PGBNOPAANEH(::MoleMole::BubbleType EDLHIBBHHIK, ::System::Int32 JCACBMCIHFB, ::System::Nullable_1<::System::Int32> BLNMKGFMBBG)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::BubbleType, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_PGBNOPAANEH_OFFSET))(this, EDLHIBBHHIK, JCACBMCIHFB, BLNMKGFMBBG);
		}

		::System::Void CJLENGJFDFE(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_CJLENGJFDFE_OFFSET))(this, JKPKOLGAMFD);
		}

		::System::Void BDOIIDFGDME(::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>* LEPLJOCBDAO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIGeneralNewsBubbleRowWidgetController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALNEWSBUBBLEWIDGETCONTROLLER_BDOIIDFGDME_OFFSET))(this, LEPLJOCBDAO);
		}
	};
}
