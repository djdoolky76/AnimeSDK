#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

class AJDNFEJLAOG;
class DMLJHIDEPFH;
class JIAFIDOGJCP;
class KOOCEINEBOC;
class NMMFODBIPFA;
namespace MoleMole { class TapesBackgroundDrag; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UITape3DModelController; }
namespace MoleMole { class UITapesGroup3DModelController_ArchiveTapes; }
namespace MoleMole { class UITapesGroup3DModelController_Context; }
namespace MoleMole::Config { class MainStoryConfigPageCamera; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AEPEOAOGDPN_OFFSET UNITYSDK_OFFSET(0x176B4600)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AFCFCAHBLPP_OFFSET UNITYSDK_OFFSET(0x176B7760)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AKFKDBCDDEH_OFFSET UNITYSDK_OFFSET(0x176B8CF0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_BIAIKKKLCEG_OFFSET UNITYSDK_OFFSET(0x176B8E80)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_BNNPOHKOHKI_OFFSET UNITYSDK_OFFSET(0x176B3A30)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CANCELSHOWCURTAPE_OFFSET UNITYSDK_OFFSET(0x176B4A60)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CREATETAPESNOPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x176B1840)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CREATETAPESWITHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x176AFC90)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_DGLKFLKHKIP_OFFSET UNITYSDK_OFFSET(0x176B7890)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_EBDNBCNPEMJ_OFFSET UNITYSDK_OFFSET(0x176B8CE0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_FHFJFEPHLBJ_OFFSET UNITYSDK_OFFSET(0x176AEDE0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_FLFHJGKDOCP_OFFSET UNITYSDK_OFFSET(0x176B74D0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETALLTAPES_OFFSET UNITYSDK_OFFSET(0x176B4E40)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETSHOWINGVHSTEMPLATEIDS_OFFSET UNITYSDK_OFFSET(0x176B5400)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETTAPEBYTEMPLATE_OFFSET UNITYSDK_OFFSET(0x176B4CA0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GET_GETCURSHOWINGTAPEINDEX_OFFSET UNITYSDK_OFFSET(0x176AD4A0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GET_TAPESCOUNT_OFFSET UNITYSDK_OFFSET(0x176AD440)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_HMOKJADFLGG_OFFSET UNITYSDK_OFFSET(0x176B8230)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_IGDBEKJHHHN_OFFSET UNITYSDK_OFFSET(0x176B7270)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ISSHOWINGONETAPE_OFFSET UNITYSDK_OFFSET(0x176B2EA0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_JOGBHDDKFNJ_OFFSET UNITYSDK_OFFSET(0x176B50F0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KJIFGLLFEJJ_OFFSET UNITYSDK_OFFSET(0x176B1580)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KMHKCJOAIGM_OFFSET UNITYSDK_OFFSET(0x176B66A0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KPOBJGFJJDB_OFFSET UNITYSDK_OFFSET(0x176B0720)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x176AEC60)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LDJPAJIEAGF_OFFSET UNITYSDK_OFFSET(0x176B7AE0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LGNHLILEDFI_OFFSET UNITYSDK_OFFSET(0x176B7BF0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LHILMAFAFDM_OFFSET UNITYSDK_OFFSET(0x176B85F0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MCANGNHOCAL_OFFSET UNITYSDK_OFFSET(0x176AE8E0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MELILJIBAFB_OFFSET UNITYSDK_OFFSET(0x176B7700)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MEPNPIIDKOM_OFFSET UNITYSDK_OFFSET(0x176AE330)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MFOPMBGLCLH_OFFSET UNITYSDK_OFFSET(0x176B6AF0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MHCANNIDPLK_OFFSET UNITYSDK_OFFSET(0x176B9520)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MHMOENCNNAM_OFFSET UNITYSDK_OFFSET(0x176B2EF0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NCCKELCNENA_OFFSET UNITYSDK_OFFSET(0x176B23F0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NDKAEOPODGO_OFFSET UNITYSDK_OFFSET(0x176B7AD0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NOFOHLFOMNA_OFFSET UNITYSDK_OFFSET(0x176B82B0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NPBLFEBECKF_OFFSET UNITYSDK_OFFSET(0x176B7B70)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NPIDJLILHKI_OFFSET UNITYSDK_OFFSET(0x176B7900)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_OLDNNGFJDHN_OFFSET UNITYSDK_OFFSET(0x176B7C90)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x176B3290)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x176B31E0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONCLICKTAPE_OFFSET UNITYSDK_OFFSET(0x176B4110)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x176AD610)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x176B2DE0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x176B32E0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONGAMEPADMOVE_OFFSET UNITYSDK_OFFSET(0x176B5F60)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONINPUTACTION_OFFSET UNITYSDK_OFFSET(0x176B6040)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONPOINTUP_OFFSET UNITYSDK_OFFSET(0x176B3F90)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x176ADA00)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x176ADA90)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x176AD6A0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x176AD940)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PERFORMANCEEXPAND_OFFSET UNITYSDK_OFFSET(0x176B5600)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PERFORMANCESHRINK_OFFSET UNITYSDK_OFFSET(0x176B5AE0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PFFEODOCGPL_OFFSET UNITYSDK_OFFSET(0x176B3D40)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SHOWTAPEBYINDEX_OFFSET UNITYSDK_OFFSET(0x176B52A0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SHOWTAPEBYTEMPLATEID_OFFSET UNITYSDK_OFFSET(0x176B4EA0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SWITCHARCHIVETYPE_OFFSET UNITYSDK_OFFSET(0x176AECC0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x176ADBA0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x176B6960)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x176B6740)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x176B6970)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x176B6A00)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x176B6AC0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x176B6AD0)
#define MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x176B6AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UITapesGroup3DModelController_TypeDefinitionIndex = 62908;

	class UITapesGroup3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::System::Int32* StaticGet__lockid()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UITapesGroup3DModelController_TypeDefinitionIndex)->GetStaticField(0xF300);
		}
		// static const ::System::String* GAGFPNAFJJK; // 0x0
		::System::Single TestNormalizedTime; // 0x360
		::System::Byte _padding0[0x4];
		::MoleMole::UITapesGroup3DModelController_Context* CKBOMHMGDEE; // 0x368
		::NMMFODBIPFA* DLDOIMGJOJB; // 0x370
		::KOOCEINEBOC* _view; // 0x378
		::JIAFIDOGJCP* DJPMGKNLPJG; // 0x380
		::MoleMole::Config::MainStoryConfigPageCamera* DPHFAMAACBN; // 0x388
		::System::Int32 LIOAHLDFEEC; // 0x390
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* AKBLPGOBBOP; // 0x398
		::System::Int32 CIGCAAAEBAN; // 0x3A0
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* PENOLPBPOJH; // 0x3A8
		::MoleMole::UITapesGroup3DModelController_ArchiveTapes* OBFOBGPCEHP; // 0x3B0
		::System::Boolean BFECHIDGPAK; // 0x3B8
		::System::Boolean BCMKAHIFFJJ; // 0x3B9
		::System::Byte _padding3[0x6];
		::MoleMole::TapesBackgroundDrag* PBPCIGPIBHE; // 0x3C0
		::UnityEngine::Vector3 NIEEHBOEKIB; // 0x3C8
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::MoleMole::UITape3DModelController*>* NLLCGIHNIIA; // 0x3D8
		::System::Single soundPlayDisInteval; // 0x3E0
		::System::Single currentDragDistance; // 0x3E4
		::System::Boolean FALGBCMGLCL; // 0x3E8
		::System::Byte _padding5[0x3];
		::Foundation::Coroutine::CoroutineHandle OLPDKHIGEJB; // 0x3EC
		::System::Single intevalTime; // 0x3F0
		::System::Boolean JCPEGMIMJOD; // 0x3F4
		::System::Byte _padding6[0x3];
		::AJDNFEJLAOG* JMOHHMDBEFK; // 0x3F8
		::System::Single HFEGDPEMHJN; // 0x400
		::UnityEngine::Vector3 MIDAFBALLPL; // 0x404
		::System::Single MJLEOHBFGBI; // 0x410
		::System::Single NKJBKBDOCNJ; // 0x414
		::System::Single HGKNFABNOML; // 0x418
		::System::Boolean BBBHMMDOMHB; // 0x41C
		::System::Byte _padding7[0x3];
		::System::Collections::Generic::List_1<::System::Object*>* BPGGENJLNJH; // 0x420

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Int32 get_TapesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GET_TAPESCOUNT_OFFSET))(this);
		}

		::System::Int32 get_GetCurShowingTapeIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GET_GETCURSHOWINGTAPEINDEX_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void SwitchArchiveType(::System::Int32 idx)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SWITCHARCHIVETYPE_OFFSET))(this, idx);
		}

		::System::Boolean CreateTapesWithPerformance(::System::Int32 archiveID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CREATETAPESWITHPERFORMANCE_OFFSET))(this, archiveID);
		}

		::System::Boolean CreateTapesNoPerformance(::System::Int32 archiveID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CREATETAPESNOPERFORMANCE_OFFSET))(this, archiveID);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* eventData, ::UnityEngine::Vector3 worldPointDelta)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONDRAG_OFFSET))(this, eventData, worldPointDelta);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* eventData, ::UnityEngine::Vector3 wordlPoint)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONBEGINDRAG_OFFSET))(this, eventData, wordlPoint);
		}

		::System::Void OnApplicationFocus(::System::Boolean KNLKFFJDFLC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONAPPLICATIONFOCUS_OFFSET))(this, KNLKFFJDFLC);
		}

		::System::Void OnEndDrag(::System::Single length, ::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONENDDRAG_OFFSET))(this, length, speed);
		}

		::System::Void OnPointUp(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONPOINTUP_OFFSET))(this, eventData);
		}

		::System::Void OnClickTape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONCLICKTAPE_OFFSET))(this);
		}

		::System::Void CancelShowCurTape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_CANCELSHOWCURTAPE_OFFSET))(this);
		}

		::System::Boolean IsShowingOneTape()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ISSHOWINGONETAPE_OFFSET))(this);
		}

		::MoleMole::UITape3DModelController* GetTapeByTemplate(::System::Int32 templateID)
		{
			return ((::MoleMole::UITape3DModelController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETTAPEBYTEMPLATE_OFFSET))(this, templateID);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* GetAllTapes()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETALLTAPES_OFFSET))(this);
		}

		::System::Void ShowTapeByTemplateID(::System::Int32 templateID, ::System::Boolean playAnim, ::System::Action* callback, ::System::Boolean playSound)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SHOWTAPEBYTEMPLATEID_OFFSET))(this, templateID, playAnim, callback, playSound);
		}

		::System::Void ShowTapeByIndex(::System::Int32 tapeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_SHOWTAPEBYINDEX_OFFSET))(this, tapeIndex);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetShowingVhsTemplateIDs(::System::Int32 archiveType)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_GETSHOWINGVHSTEMPLATEIDS_OFFSET))(this, archiveType);
		}

		::System::Void PerformanceExpand(::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* tapes, ::MoleMole::UITape3DModelController* centerTape, ::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*, ::MoleMole::UITape3DModelController*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PERFORMANCEEXPAND_OFFSET))(this, tapes, centerTape, speed);
		}

		::System::Void PerformanceShrink(::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* tapes, ::MoleMole::UITape3DModelController* centerTape, ::System::Single duration, ::System::Single durationOffset, ::UnityEngine::AnimationCurve* curve, ::System::Action* onDone)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*, ::MoleMole::UITape3DModelController*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PERFORMANCESHRINK_OFFSET))(this, tapes, centerTape, duration, durationOffset, curve, onDone);
		}

		::System::Void OnGamePadMove(::System::Single range, ::UnityEngine::Vector2 delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONGAMEPADMOVE_OFFSET))(this, range, delta);
		}

		::System::Void OnInputAction(::System::Boolean isRight, ::UnityEngine::Vector2 inputAxis)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_ONINPUTACTION_OFFSET))(this, isRight, inputAxis);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void MEPNPIIDKOM(::MoleMole::UITape3DModelController* MHIFBBEONFH, ::UnityEngine::AnimationCurve* JCCFEHPNEMD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITape3DModelController*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MEPNPIIDKOM_OFFSET))(this, MHIFBBEONFH, JCCFEHPNEMD);
		}

		::System::Void MFOPMBGLCLH(::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* PNGPGDHKDJP, ::System::Single DHGOKKNDFFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MFOPMBGLCLH_OFFSET))(this, PNGPGDHKDJP, DHGOKKNDFFD);
		}

		::System::Void IGDBEKJHHHN(::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::MoleMole::UITape3DModelController* MHIFBBEONFH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::MoleMole::UITape3DModelController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_IGDBEKJHHHN_OFFSET))(this, KGDACOBBJHH, MHIFBBEONFH);
		}

		::System::Void FLFHJGKDOCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_FLFHJGKDOCP_OFFSET))(this);
		}

		::System::Void MELILJIBAFB(::MoleMole::UITape3DModelController* MHIFBBEONFH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITape3DModelController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MELILJIBAFB_OFFSET))(this, MHIFBBEONFH);
		}

		::System::Void AEPEOAOGDPN(::MoleMole::UITape3DModelController* MHIFBBEONFH, ::System::Boolean KBFLMFGIMMM, ::System::Action* FBOBPCBMJCP, ::System::Boolean MDHIKIPHACG)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITape3DModelController*, ::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AEPEOAOGDPN_OFFSET))(this, MHIFBBEONFH, KBFLMFGIMMM, FBOBPCBMJCP, MDHIKIPHACG);
		}

		::System::Void MHMOENCNNAM(::UnityEngine::Vector2 AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MHMOENCNNAM_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void DGLKFLKHKIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_DGLKFLKHKIP_OFFSET))(this);
		}

		::System::Void NPIDJLILHKI(::System::Single AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NPIDJLILHKI_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void NDKAEOPODGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NDKAEOPODGO_OFFSET))(this);
		}

		::System::Void PFFEODOCGPL(::MoleMole::UITape3DModelController* MHIFBBEONFH, ::UnityEngine::Vector2 AJGEIPNHMJD, ::System::Boolean JGEJBMACMKM, ::System::Single KFMFMOHCCPD, ::UnityEngine::AnimationCurve* EGMFHLGOJOL, ::System::Action* LBEMJJKHACM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITape3DModelController*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_PFFEODOCGPL_OFFSET))(this, MHIFBBEONFH, AJGEIPNHMJD, JGEJBMACMKM, KFMFMOHCCPD, EGMFHLGOJOL, LBEMJJKHACM);
		}

		::System::Int32 LDJPAJIEAGF(::System::Int32 BIOCAHKFBAA, ::System::Int32 FILNGNPHLME)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LDJPAJIEAGF_OFFSET))(this, BIOCAHKFBAA, FILNGNPHLME);
		}

		::UnityEngine::Vector2 AFCFCAHBLPP(::UnityEngine::Vector2 AJGEIPNHMJD)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AFCFCAHBLPP_OFFSET))(this, AJGEIPNHMJD);
		}

		::System::Void NPBLFEBECKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NPBLFEBECKF_OFFSET))(this);
		}

		::System::Boolean LGNHLILEDFI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LGNHLILEDFI_OFFSET))(this);
		}

		::System::Void OLDNNGFJDHN(::MoleMole::UITape3DModelController* MHIFBBEONFH, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single GPGCFMBBGOP)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITape3DModelController*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_OLDNNGFJDHN_OFFSET))(this, MHIFBBEONFH, HGPMHHLBDIO, GPGCFMBBGOP);
		}

		::System::Void HMOKJADFLGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_HMOKJADFLGG_OFFSET))(this);
		}

		::System::Void NOFOHLFOMNA(::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::MoleMole::UITape3DModelController* IGCFLLEBDDB, ::MoleMole::UITape3DModelController* BDBALDLKEEN, ::System::Single AHOCKMACNDL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::MoleMole::UITape3DModelController*, ::MoleMole::UITape3DModelController*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NOFOHLFOMNA_OFFSET))(this, KGDACOBBJHH, IGCFLLEBDDB, BDBALDLKEEN, AHOCKMACNDL);
		}

		::System::Void FHFJFEPHLBJ(::System::Int32 KLDEEIGNNNE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_FHFJFEPHLBJ_OFFSET))(this, KLDEEIGNNNE);
		}

		::System::Void NCCKELCNENA(::System::Int32 NOOIMLOAMBH, ::System::Int32 BNMOPENAPEB, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 GOGJODBCPHH, ::UnityEngine::Vector3 LFNGCGMMHGK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_NCCKELCNENA_OFFSET))(this, NOOIMLOAMBH, BNMOPENAPEB, BLBCOPPEGPJ, GOGJODBCPHH, LFNGCGMMHGK);
		}

		::System::Void KJIFGLLFEJJ(::System::Boolean MLLFPJLDMOC, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::System::Single OBGNHPKGLKP, ::System::Boolean LFKLNMEHDLE, ::System::Int32 IGKNFEGHOIA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::System::Single, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KJIFGLLFEJJ_OFFSET))(this, MLLFPJLDMOC, KGDACOBBJHH, OBGNHPKGLKP, LFKLNMEHDLE, IGKNFEGHOIA);
		}

		::System::Void EBDNBCNPEMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_EBDNBCNPEMJ_OFFSET))(this);
		}

		::System::Void LHILMAFAFDM(::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::System::Collections::Generic::List_1<::DMLJHIDEPFH*>* GNOJNCNPPKB, ::System::Int32 GJGFHPPHHPE, ::UnityEngine::Transform* IHLDAGIKMKN, ::UnityEngine::Vector3 GKOCEKINEHF, ::System::Single CGBHMDMDDLA, ::System::Int32 NPEHAENNNMC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::System::Collections::Generic::List_1<::DMLJHIDEPFH*>*, ::System::Int32, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_LHILMAFAFDM_OFFSET))(this, KGDACOBBJHH, GNOJNCNPPKB, GJGFHPPHHPE, IHLDAGIKMKN, GKOCEKINEHF, CGBHMDMDDLA, NPEHAENNNMC);
		}

		::System::Void MHCANNIDPLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MHCANNIDPLK_OFFSET))(this);
		}

		::MoleMole::UITape3DModelController* BNNPOHKOHKI(::System::Boolean HCOFPBNDLLH, ::System::Single OBGNHPKGLKP)
		{
			return ((::MoleMole::UITape3DModelController*(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_BNNPOHKOHKI_OFFSET))(this, HCOFPBNDLLH, OBGNHPKGLKP);
		}

		::System::Void BIAIKKKLCEG(::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::System::Int32 NPEHAENNNMC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_BIAIKKKLCEG_OFFSET))(this, KGDACOBBJHH, NPEHAENNNMC);
		}

		::System::Void JOGBHDDKFNJ(::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KGDACOBBJHH, ::UnityEngine::Vector2 AJGEIPNHMJD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITapesGroup3DModelController_ArchiveTapes*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_JOGBHDDKFNJ_OFFSET))(this, KGDACOBBJHH, AJGEIPNHMJD);
		}

		::System::Single KMHKCJOAIGM(::UnityEngine::Vector2 KINBBDEDLJF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KMHKCJOAIGM_OFFSET))(this, KINBBDEDLJF);
		}

		::MoleMole::UITape3DModelController* MCANGNHOCAL(::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* PNGPGDHKDJP)
		{
			return ((::MoleMole::UITape3DModelController*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_MCANGNHOCAL_OFFSET))(this, PNGPGDHKDJP);
		}

		::System::Void AKFKDBCDDEH(::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>* PNGPGDHKDJP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::UITape3DModelController*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_AKFKDBCDDEH_OFFSET))(this, PNGPGDHKDJP);
		}

		::MoleMole::UITapesGroup3DModelController_ArchiveTapes* KPOBJGFJJDB(::System::Int32 NOOIMLOAMBH, ::System::Int32 BNMOPENAPEB, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 GOGJODBCPHH, ::UnityEngine::Vector3 LFNGCGMMHGK)
		{
			return ((::MoleMole::UITapesGroup3DModelController_ArchiveTapes*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UITAPESGROUP3DMODELCONTROLLER_KPOBJGFJJDB_OFFSET))(this, NOOIMLOAMBH, BNMOPENAPEB, BLBCOPPEGPJ, GOGJODBCPHH, LFNGCGMMHGK);
		}
	};
}
