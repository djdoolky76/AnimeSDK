#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Comic/ComicBubbleImgType.h"
#include "unitysdk/MoleMole/Comic/MonoComicKeyEventBase.h"
#include "unitysdk/UnityEngine/Timeline/ArrowDir.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkCallbackInfo;
class MonoUITableScrollV2;
class PopText;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole::Comic { class ComicBubbleImgTypePicConfig; }
namespace MoleMole::Comic { class MonoComicBubble_JDNBHHPIMFA; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine { class WaitForEndOfFrame; }
namespace UnityEngine::Timeline { class BubbleEvent; }
namespace UnityEngine::Timeline { class ComicEventBase; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADD_ONINITFINISH_OFFSET UNITYSDK_OFFSET(0x175C9A80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADD_ONSHRINKFINISH_OFFSET UNITYSDK_OFFSET(0x175C9B80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADPKGEDMCBF_OFFSET UNITYSDK_OFFSET(0x175CF0E0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_AJMDFNOAHHD_OFFSET UNITYSDK_OFFSET(0x175CE9C0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x175C9C80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_BABIIPHANEA_OFFSET UNITYSDK_OFFSET(0x175CB900)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_BHFABMNNPBL_OFFSET UNITYSDK_OFFSET(0x175CC390)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_CDIOOHCBPGP_OFFSET UNITYSDK_OFFSET(0x175D07A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_CEEFPDAANCL_OFFSET UNITYSDK_OFFSET(0x175D0EE0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_CLEARBUBBLERANGELIST_OFFSET UNITYSDK_OFFSET(0x175CB460)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_CMEFOOKNKGH_OFFSET UNITYSDK_OFFSET(0x175D0DB0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_DEJPDMCGAPN_OFFSET UNITYSDK_OFFSET(0x175D0230)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_EIKBNBPFDDA_OFFSET UNITYSDK_OFFSET(0x175D1CE0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_EIKDJBHPBJL_OFFSET UNITYSDK_OFFSET(0x175D0250)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_EJJEGKDMBBP_OFFSET UNITYSDK_OFFSET(0x175CEA10)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ELBAGCFEJJL_OFFSET UNITYSDK_OFFSET(0x175CF0F0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ENDPLAY_OFFSET UNITYSDK_OFFSET(0x175CD3A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_EPPLIFLOIAP_OFFSET UNITYSDK_OFFSET(0x175D0A10)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_FDMAMEKHAIP_OFFSET UNITYSDK_OFFSET(0x175D0ED0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_FDPLOJNBFPK_OFFSET UNITYSDK_OFFSET(0x175CF8F0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_FIHJNGJPLLK_OFFSET UNITYSDK_OFFSET(0x175CFDF0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_FINISHTEXTPLAY_OFFSET UNITYSDK_OFFSET(0x175CDE20)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GBMADMNJKLF_OFFSET UNITYSDK_OFFSET(0x175D1CF0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETFADEINANIMTIME_OFFSET UNITYSDK_OFFSET(0x175CD200)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETFADEOUTANIMTIME_OFFSET UNITYSDK_OFFSET(0x175CD780)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETHIDEINDEX_OFFSET UNITYSDK_OFFSET(0x175CBAB0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_GO_OFFSET UNITYSDK_OFFSET(0x175CB650)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_HIDEWHENSPLITSCREEN_OFFSET UNITYSDK_OFFSET(0x175CEA20)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_MOVEWHENSPLITSCREEN_OFFSET UNITYSDK_OFFSET(0x175CEA30)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_RECTTRAN_OFFSET UNITYSDK_OFFSET(0x175CB520)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_SCROLLVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0x175CEA40)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GHPLNKBCAGD_OFFSET UNITYSDK_OFFSET(0x175D0E30)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_GKOHNLKLLIK_OFFSET UNITYSDK_OFFSET(0x175D0D20)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBJCOPEOMEE_OFFSET UNITYSDK_OFFSET(0x175D0000)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_HNKFMDAIHCP_OFFSET UNITYSDK_OFFSET(0x175CC640)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_IFHCOIOCMNL_OFFSET UNITYSDK_OFFSET(0x175D0660)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_IFOBDDIABIJ_OFFSET UNITYSDK_OFFSET(0x175CB730)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_IHGAIKEALKM_OFFSET UNITYSDK_OFFSET(0x175D0EF0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITIMGCONFIG_OFFSET UNITYSDK_OFFSET(0x175CB6E0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITRANGEINFO_OFFSET UNITYSDK_OFFSET(0x175CB660)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITWITHBASE_OFFSET UNITYSDK_OFFSET(0x175CA7A0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ISAUTOFINISH_OFFSET UNITYSDK_OFFSET(0x175CB400)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0x175CDCB0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JALPBJDNJGD_OFFSET UNITYSDK_OFFSET(0x175D0650)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JCLDODHJBBH_OFFSET UNITYSDK_OFFSET(0x175CF190)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JEOMHENLHGB_OFFSET UNITYSDK_OFFSET(0x175CB150)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JFDOCMFIJAF_OFFSET UNITYSDK_OFFSET(0x175CB990)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMGJLNLIANM_OFFSET UNITYSDK_OFFSET(0x175D17D0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_JUMPTOFINALSTATE_OFFSET UNITYSDK_OFFSET(0x175CE820)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_KOMELMOCMBO_OFFSET UNITYSDK_OFFSET(0x175CFBC0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_LGPJHEPFJDF_OFFSET UNITYSDK_OFFSET(0x175CEC30)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_LLNMJNFAJME_OFFSET UNITYSDK_OFFSET(0x175D1320)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_LPADINGLNDK_OFFSET UNITYSDK_OFFSET(0x175CCF20)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_MCILBNPMCHL_OFFSET UNITYSDK_OFFSET(0x175CA980)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_MIIPKFCJKML_OFFSET UNITYSDK_OFFSET(0x175CE870)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_MLCJMHDCHFM_OFFSET UNITYSDK_OFFSET(0x175D16F0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_MOBOBMLGBKD_OFFSET UNITYSDK_OFFSET(0x175D1780)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_NHMHDMMIBAG_OFFSET UNITYSDK_OFFSET(0x175D0710)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x175CD920)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_OPCHILJMPPN_OFFSET UNITYSDK_OFFSET(0x175CEBA0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_PFFBFOGPLEF_OFFSET UNITYSDK_OFFSET(0x175CFD00)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0x175CCD80)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFADEOUTANIM_OFFSET UNITYSDK_OFFSET(0x175CD3F0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFOCUSANIM_OFFSET UNITYSDK_OFFSET(0x175CE530)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYLOSEFOCUSANIM_OFFSET UNITYSDK_OFFSET(0x175CE6B0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_REMOVE_ONINITFINISH_OFFSET UNITYSDK_OFFSET(0x175C9B00)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_REMOVE_ONSHRINKFINISH_OFFSET UNITYSDK_OFFSET(0x175C9C00)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x175CE880)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETHIDEINDEX_OFFSET UNITYSDK_OFFSET(0x175CBA60)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETMOVEPARAMS_OFFSET UNITYSDK_OFFSET(0x175CE3E0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETPARENT_OFFSET UNITYSDK_OFFSET(0x175CB530)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETVOICEPARAM_OFFSET UNITYSDK_OFFSET(0x175CBA10)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SHOWARROW_OFFSET UNITYSDK_OFFSET(0x175CCC70)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SHOWBUBBLEWIDGET_OFFSET UNITYSDK_OFFSET(0x175CAD50)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_SIMULATEMOVEPROCESS_OFFSET UNITYSDK_OFFSET(0x175CC190)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_STARTPLAY_OFFSET UNITYSDK_OFFSET(0x175CCD30)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x175CBB00)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x175CB1B0)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x175CEB10)
#define MOLEMOLE_COMIC_MONOCOMICBUBBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x175CEA50)

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBubble_TypeDefinitionIndex = 62881;

	class MonoComicBubble : public ::MoleMole::Comic::MonoComicKeyEventBase
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_PDBAJIBDFCE()
		{
			return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoComicBubble_TypeDefinitionIndex)->GetStaticField(0x44720);
		}
		// static const ::System::Single textSpeed; // 0x0
		// static const ::System::Single distanceBetweenBubble; // 0x0
		// static const ::System::Single shrinkAnimDuration; // 0x0
		::UnityEngine::Animation* bubbleAnim; // 0x50
		::UnityEngine::UI::Text* text; // 0x58
		::UnityEngine::RectTransform* arrowRoot; // 0x60
		::UnityEngine::RectTransform* content; // 0x68
		::UnityEngine::RectTransform* root; // 0x70
		::Il2CppArray<::UnityEngine::GameObject*>* arrows; // 0x78
		::UnityEngine::GameObject* Arrow; // 0x80
		::UnityEngine::RectTransform* scrollerContent; // 0x88
		::UnityEngine::Transform* scrollViewGO; // 0x90
		::UnityEngine::AnimationCurve* shrinkAnimCurve; // 0x98
		::System::Action* BBCOILJPFNH; // 0xA0
		::System::Action* FIJIBAFCKLG; // 0xA8
		::Foundation::AssetRequestHandle PPMGJDLMDBF; // 0xB0
		::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN; // 0xD0
		::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>* JAAEOBIEONL; // 0xD8
		::System::Boolean ALMDJGBABNL; // 0xE0
		::System::Boolean NACKFGJJEEL; // 0xE1
		::System::Byte _padding0[0x2];
		::System::Single LONKHBGHNCB; // 0xE4
		::System::Single KCEKMPNMOBB; // 0xE8
		::System::Single HELEJELFEAK; // 0xEC
		::System::Single LGLKKNJBJPP; // 0xF0
		::System::Byte _padding1[0x4];
		::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* MKGNIJFHKNJ; // 0xF8
		::System::Single BGNAAJNHEIA; // 0x100
		::System::Int32 DFEMBANGCDL; // 0x104
		::System::Single NGKDLDBKIHJ; // 0x108
		::System::Byte _padding2[0x4];
		::UnityEngine::UI::HorizontalLayoutGroup* BHFGLONHKBF; // 0x110
		::UnityEngine::UI::HorizontalLayoutGroup* AMBCBCFBIDO; // 0x118
		::UnityEngine::UI::HorizontalLayoutGroup* MEMFOMDDONI; // 0x120
		::Foundation::Coroutine::CoroutineHandle JGHDGAGINLM; // 0x128
		::System::Byte _padding3[0x4];
		::UnityEngine::WaitForEndOfFrame* HGKHGMDFOAJ; // 0x130
		::Foundation::Coroutine::CoroutineHandle PLIKCMNOELB; // 0x138
		::System::Boolean JLGGCENEFEM; // 0x13C
		::System::Byte _padding4[0x3];
		::System::Single OFGCIDEMHKL; // 0x140
		::UnityEngine::Vector3 FBHEPLNKGJN; // 0x144
		::UnityEngine::Vector2 IMIBEPHLPMA; // 0x150
		::UnityEngine::RectTransform* IPHHCANBEHE; // 0x158
		::Il2CppArray<::UnityEngine::CanvasGroup*>* JHOPNCMELGL; // 0x160
		::MoleMole::MonoGamepadSelectable* FAOBMANCDNF; // 0x168
		::UnityEngine::Material* KEPMKKHPHHB; // 0x170
		::UnityEngine::UI::Image* LPMBDOPBJJO; // 0x178
		::PopText* PLIHOJKOEJD; // 0x180
		::MonoUITableScrollV2* FJMDEOFDKIL; // 0x188
		::System::String* DEKMFFMFHJD; // 0x190
		::UnityEngine::Color JMAGOOMBKDG; // 0x198
		::System::Boolean NFMKKKJIPLF; // 0x1A8
		::System::Boolean AOLAJDHJAMC; // 0x1A9
		::System::Byte _padding5[0x2];
		::System::Single EFNAIHOAEPD; // 0x1AC
		::UnityEngine::RectTransform* HJEDEHMOLDF; // 0x1B0
		::System::Single MCOOAKICJDA; // 0x1B8
		::System::Single GNFMFNDKFJC; // 0x1BC
		::System::String* HMJKMCCHIHJ; // 0x1C0
		::System::Action_1<::System::UInt32>* playExternalCB; // 0x1C8
		::System::Boolean _FMDMGKGLBEB_k__BackingField; // 0x1D0
		::System::Byte _padding6[0x3];
		::System::Int32 LOKNGGIPEPI; // 0x1D4
		::System::Boolean _BMJOADLBAMI_k__BackingField; // 0x1D8
		::System::Boolean KDHDBHDKFAK; // 0x1D9
		::System::Byte _padding7[0x2];
		::UnityEngine::Vector2 HKABJCIGAPJ; // 0x1DC
		::UnityEngine::Vector2 KCKIFGKHAFB; // 0x1E4
		::UnityEngine::Vector2 FABCKPHCJKP; // 0x1EC
		::System::Byte _padding8[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* IOGEKENMLKC; // 0x1F8
		::System::Int32 KNOBMOFFLKC; // 0x200
		::System::Single BAHEPNGGDIL; // 0x204
		::System::Single OFGADDCGPFN; // 0x208
		::System::Byte _padding9[0x4];
		::UnityEngine::AnimationCurve* AHKHHFFLHIJ; // 0x210
		::System::Boolean MOJADEGHOOE; // 0x218
		::System::Byte _padding10[0x3];
		::System::Single AMHOIJPJILC; // 0x21C
		::Il2CppArray<::System::Single>* OLOIIBFAHBN; // 0x220
		::Il2CppArray<::System::Single>* KJKJNIOIOKI; // 0x228
		::UnityEngine::Vector2 BIBFKBCCJCH; // 0x230
		::UnityEngine::Vector2 AMNOGGODBMK; // 0x238
		::UnityEngine::Vector2 NHAAEMPJLMJ; // 0x240
		::System::Boolean HAFOMFLLONP; // 0x248
		::System::Boolean ANPPOGJNODO; // 0x249

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE__CCTOR_OFFSET))();
		}

		::System::Void add_OnInitFinish(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADD_ONINITFINISH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_OnInitFinish(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_REMOVE_ONINITFINISH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void add_OnShrinkFinish(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADD_ONSHRINKFINISH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_OnShrinkFinish(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_REMOVE_ONSHRINKFINISH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_AWAKE_OFFSET))(this);
		}

		::System::Void InitWithBase(::UnityEngine::Timeline::ComicEventBase* KEOLBJMIKGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ComicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITWITHBASE_OFFSET))(this, KEOLBJMIKGM);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_UPDATE_OFFSET))(this);
		}

		::System::Boolean IsAutoFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ISAUTOFINISH_OFFSET))(this);
		}

		static ::System::Void ClearBubbleRangeList()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_CLEARBUBBLERANGELIST_OFFSET))();
		}

		::UnityEngine::RectTransform* get_RectTran()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_RECTTRAN_OFFSET))(this);
		}

		::System::Void SetParent(::UnityEngine::RectTransform* LGBIFDOABAI, ::UnityEngine::Vector2 CBCFGHKJMHA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETPARENT_OFFSET))(this, LGBIFDOABAI, CBCFGHKJMHA);
		}

		::UnityEngine::GameObject* get_go()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_GO_OFFSET))(this);
		}

		::System::Void InitRangeInfo(::System::Single MJNOJIEDHPM, ::System::Single INLCMICBKMI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITRANGEINFO_OFFSET))(this, MJNOJIEDHPM, INLCMICBKMI);
		}

		::System::Void InitImgConfig(::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>* JAAEOBIEONL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::Comic::ComicBubbleImgType, ::MoleMole::Comic::ComicBubbleImgTypePicConfig*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_INITIMGCONFIG_OFFSET))(this, JAAEOBIEONL);
		}

		::System::Void ShowBubbleWidget(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SHOWBUBBLEWIDGET_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void SetVoiceParam(::System::String* HMJKMCCHIHJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETVOICEPARAM_OFFSET))(this, HMJKMCCHIHJ);
		}

		::System::Void SetHideIndex(::System::Int32 JMIPGJFEJIP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETHIDEINDEX_OFFSET))(this, JMIPGJFEJIP);
		}

		::System::Int32 GetHideIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETHIDEINDEX_OFFSET))(this);
		}

		::System::Void UpdateTime(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_UPDATETIME_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void ShowArrow(::UnityEngine::Timeline::ArrowDir DLKFGBDLMKG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ArrowDir))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SHOWARROW_OFFSET))(this, DLKFGBDLMKG);
		}

		::System::Void StartPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_STARTPLAY_OFFSET))(this);
		}

		::System::Void PlayFadeInAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFADEINANIM_OFFSET))(this);
		}

		::System::Single GetFadeInAnimTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETFADEINANIMTIME_OFFSET))(this);
		}

		::System::Void EndPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ENDPLAY_OFFSET))(this);
		}

		::System::Void PlayFadeOutAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFADEOUTANIM_OFFSET))(this);
		}

		::System::Single GetFadeOutAnimTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GETFADEOUTANIMTIME_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean IsPlayText()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ISPLAYTEXT_OFFSET))(this);
		}

		::System::Void FinishTextPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_FINISHTEXTPLAY_OFFSET))(this);
		}

		::System::Void SetMoveParams(::UnityEngine::Vector2 BBAKHMMGNAF, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single OFGADDCGPFN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SETMOVEPARAMS_OFFSET))(this, BBAKHMMGNAF, KGODOGFKCCK, OFGADDCGPFN);
		}

		::System::Void SimulateMoveProcess(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_SIMULATEMOVEPROCESS_OFFSET))(this, DFIICEFONJO);
		}

		::System::Void PlayFocusAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYFOCUSANIM_OFFSET))(this);
		}

		::System::Void PlayLoseFocusAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_PLAYLOSEFOCUSANIM_OFFSET))(this);
		}

		::System::Void JumpToFinalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JUMPTOFINALSTATE_OFFSET))(this);
		}

		::System::Void ResetToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_RESETTODEFAULT_OFFSET))(this);
		}

		::System::Boolean EJJEGKDMBBP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_EJJEGKDMBBP_OFFSET))(this);
		}

		::System::Void MIIPKFCJKML(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_MIIPKFCJKML_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_hideWhenSplitScreen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_HIDEWHENSPLITSCREEN_OFFSET))(this);
		}

		::System::Boolean get_moveWhenSplitScreen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_MOVEWHENSPLITSCREEN_OFFSET))(this);
		}

		::System::Boolean get_scrollViewActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GET_SCROLLVIEWACTIVE_OFFSET))(this);
		}

		::System::Void OPCHILJMPPN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_OPCHILJMPPN_OFFSET))(this);
		}

		::System::Void LGPJHEPFJDF(::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* MKGNIJFHKNJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_LGPJHEPFJDF_OFFSET))(this, MKGNIJFHKNJ);
		}

		::System::Void HNKFMDAIHCP(::System::Single DFIICEFONJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HNKFMDAIHCP_OFFSET))(this, DFIICEFONJO);
		}

		::System::Void ADPKGEDMCBF(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ADPKGEDMCBF_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void LPADINGLNDK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_LPADINGLNDK_OFFSET))(this);
		}

		::System::Void ELBAGCFEJJL(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_ELBAGCFEJJL_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Void JCLDODHJBBH(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JCLDODHJBBH_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void FIHJNGJPLLK(::System::Boolean FLNDHFHJIEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_FIHJNGJPLLK_OFFSET))(this, FLNDHFHJIEE);
		}

		::System::Void HBJCOPEOMEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_HBJCOPEOMEE_OFFSET))(this);
		}

		::System::Void DEJPDMCGAPN(::System::Object* HJIOOBIDDDH, ::AkCallbackType EDLHIBBHHIK, ::AkCallbackInfo* FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_DEJPDMCGAPN_OFFSET))(this, HJIOOBIDDDH, EDLHIBBHHIK, FCHGCOHPANN);
		}

		::UnityEngine::Vector2 KOMELMOCMBO()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_KOMELMOCMBO_OFFSET))(this);
		}

		::System::Void FDPLOJNBFPK(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_FDPLOJNBFPK_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void JALPBJDNJGD(::System::UInt32 GJFHHEBPBIF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JALPBJDNJGD_OFFSET))(this, GJFHHEBPBIF);
		}

		::System::Void IFOBDDIABIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_IFOBDDIABIJ_OFFSET))(this);
		}

		::System::Void IFHCOIOCMNL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_IFHCOIOCMNL_OFFSET))(this);
		}

		::System::Single NHMHDMMIBAG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_NHMHDMMIBAG_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* JFDOCMFIJAF()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JFDOCMFIJAF_OFFSET))(this);
		}

		::System::Void CDIOOHCBPGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_CDIOOHCBPGP_OFFSET))(this);
		}

		::System::Void EPPLIFLOIAP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_EPPLIFLOIAP_OFFSET))(this);
		}

		::System::Void EIKDJBHPBJL(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_EIKDJBHPBJL_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void GKOHNLKLLIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GKOHNLKLLIK_OFFSET))(this);
		}

		::System::Int32 CMEFOOKNKGH(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_CMEFOOKNKGH_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void GHPLNKBCAGD(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GHPLNKBCAGD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean FDMAMEKHAIP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_FDMAMEKHAIP_OFFSET))(this);
		}

		::System::Void CEEFPDAANCL(::UnityEngine::Timeline::ComicEventBase* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::ComicEventBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_CEEFPDAANCL_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AJMDFNOAHHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_AJMDFNOAHHD_OFFSET))(this);
		}

		::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* IHGAIKEALKM(::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* AAJLJHLKGIJ)
		{
			return ((::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA*(*)(::PVOID, ::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_IHGAIKEALKM_OFFSET))(this, AAJLJHLKGIJ);
		}

		::System::Void MLCJMHDCHFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_MLCJMHDCHFM_OFFSET))(this);
		}

		::System::Boolean MOBOBMLGBKD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_MOBOBMLGBKD_OFFSET))(this);
		}

		::System::Void MCILBNPMCHL(::System::String* PPACIKADMHA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_MCILBNPMCHL_OFFSET))(this, PPACIKADMHA);
		}

		::System::Void PFFBFOGPLEF(::UnityEngine::Vector2 LOAEGLJBDHL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_PFFBFOGPLEF_OFFSET))(this, LOAEGLJBDHL);
		}

		::System::Void JEOMHENLHGB(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* BPMPBBAMONI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JEOMHENLHGB_OFFSET))(this, BPMPBBAMONI);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* BABIIPHANEA(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_BABIIPHANEA_OFFSET))(this, ICCCEGLILEN);
		}

		::UnityEngine::Vector2 JMGJLNLIANM(::System::Int32& HNKKIFNBFGD)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_JMGJLNLIANM_OFFSET))(this, HNKKIFNBFGD);
		}

		::System::Void BHFABMNNPBL(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_BHFABMNNPBL_OFFSET))(this, ICCCEGLILEN);
		}

		::System::Void LLNMJNFAJME(::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* KDGLIEKCDJB, ::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA* GCEIEJJHKGD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA*, ::MoleMole::Comic::MonoComicBubble_JDNBHHPIMFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_LLNMJNFAJME_OFFSET))(this, KDGLIEKCDJB, GCEIEJJHKGD);
		}

		::System::Void EIKBNBPFDDA(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_EIKBNBPFDDA_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 GBMADMNJKLF(::UnityEngine::Timeline::BubbleEvent* ICCCEGLILEN)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Timeline::BubbleEvent*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMIC_MONOCOMICBUBBLE_GBMADMNJKLF_OFFSET))(this, ICCCEGLILEN);
		}
	};
}
