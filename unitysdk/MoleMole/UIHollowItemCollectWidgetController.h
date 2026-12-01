#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/ItemCollectEffectType.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DMHOHGEIJAM;
class EPMAEMHNBDJ;
namespace Foundation { template <typename T> class ObjectPool_1; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole { class UIHollowItemCollectEffectWidgetController; }
namespace MoleMole { class UIHollowItemCollectWidgetController_GridCollectionData; }
namespace MoleMole { class UIHollowMainBottomWidgetController; }
namespace MoleMole { class UIHollowMainPageController; }
namespace MoleMole::Config { class ConfigHollowChessboard_ItemCollectConfigData; }
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ADDITEMCOLLECTBYINDEX_1_OFFSET UNITYSDK_OFFSET(0x1C649270)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ADDITEMCOLLECTBYINDEX_OFFSET UNITYSDK_OFFSET(0x1C648F40)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_AHDOJLOCJKN_OFFSET UNITYSDK_OFFSET(0x1C64B9F0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_AKLDAPEHOGB_OFFSET UNITYSDK_OFFSET(0x1C64B2A0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_EBCNFJOMHEC_OFFSET UNITYSDK_OFFSET(0x1C64B4C0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_EGMPIIPKBAE_OFFSET UNITYSDK_OFFSET(0x1C64A5C0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_HEBNFDJBCCM_OFFSET UNITYSDK_OFFSET(0x1C64B170)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_INITMOVEFINALPOS_OFFSET UNITYSDK_OFFSET(0x1C648660)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_JPLDADBCMGM_OFFSET UNITYSDK_OFFSET(0x1C64B6B0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_KGFGFKHFCDN_OFFSET UNITYSDK_OFFSET(0x1C648460)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1C64ABE0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_MGCFGBLDLII_OFFSET UNITYSDK_OFFSET(0x1C64A410)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_NAJAOFLMNEG_OFFSET UNITYSDK_OFFSET(0x1C649060)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_NMFKGFIPFOO_OFFSET UNITYSDK_OFFSET(0x1C64B8C0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C648550)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C6485E0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C648180)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C6484E0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_PLAYGRIDCOLLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x1C6498E0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_TRYTRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0x1C649670)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C64AC80)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C64AF30)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C64AFC0)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C64B050)
#define MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C64B0E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowItemCollectWidgetController_TypeDefinitionIndex = 39717;

	class UIHollowItemCollectWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::DMHOHGEIJAM* _view; // 0x2B8
		::Foundation::ObjectPool_1<::System::Object*>* KIGFIALJOGN; // 0x2C0
		::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::System::Object*>* IKMCHIJHHCL; // 0x2C8
		::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::UnityEngine::Vector3>* AFEJFOCMLOH; // 0x2D0
		::System::Collections::Generic::List_1<::MoleMole::UIHollowItemCollectEffectWidgetController*>* DIEPMBCMCIP; // 0x2D8
		::System::Collections::Generic::List_1<::MoleMole::UIHollowItemCollectEffectWidgetController*>* OCLIHDFDHOJ; // 0x2E0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>*>* DECACBIOEPO; // 0x2E8
		::UnityEngine::Vector3 BBIAIKKGEFI; // 0x2F0
		::UnityEngine::Vector3 AHDJMBDGKBB; // 0x2FC
		::UnityEngine::Vector3 DLALMBKGOFJ; // 0x308
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* OAONDJGPJFP; // 0x318
		::UnityEngine::GameObject* FPHPHGCHGFL; // 0x320
		::UnityEngine::GameObject* JHCFJKMIHAM; // 0x328
		::MoleMole::Config::ConfigHollowChessboard_ItemCollectConfigData* MEMEBLFIDDO; // 0x330
		::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x338
		::MoleMole::UIHollowChessboard3DModelController* PJKJEGOBEAM; // 0x340
		::UnityEngine::RectTransform* HCHIEOILBFB; // 0x348

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void InitMoveFinalPos(::UnityEngine::Vector3 coinPos, ::UnityEngine::Vector3 dinyPos, ::UnityEngine::Vector3 itemPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_INITMOVEFINALPOS_OFFSET))(this, coinPos, dinyPos, itemPos);
		}

		::System::Void AddItemCollectByIndex(::System::Int32 itemId, ::System::Int32 deltaCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ADDITEMCOLLECTBYINDEX_OFFSET))(this, itemId, deltaCount);
		}

		::System::Void AddItemCollectByIndex_1(::System::Int32 itemId, ::System::Int32 deltaCount, ::System::Int32 showDeltaCount, ::MoleMole::HollowChessboard::HollowCell index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_ADDITEMCOLLECTBYINDEX_1_OFFSET))(this, itemId, deltaCount, showDeltaCount, index);
		}

		::System::Void TryTriggerEffect(::System::Action* finishCallback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_TRYTRIGGEREFFECT_OFFSET))(this, finishCallback);
		}

		::System::Void PlayGridCollectionData(::MoleMole::UIHollowItemCollectWidgetController_GridCollectionData* data, ::System::Action* finishCallBack)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowItemCollectWidgetController_GridCollectionData*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_PLAYGRIDCOLLECTIONDATA_OFFSET))(this, data, finishCallBack);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void HEBNFDJBCCM(::MoleMole::UIHollowItemCollectEffectWidgetController* AENKGJDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowItemCollectEffectWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_HEBNFDJBCCM_OFFSET))(this, AENKGJDGGCL);
		}

		::UnityEngine::ParticleSystem* AKLDAPEHOGB(::MoleMole::ItemCollectEffectType JECHJIDHEIL)
		{
			return ((::UnityEngine::ParticleSystem*(*)(::PVOID, ::MoleMole::ItemCollectEffectType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_AKLDAPEHOGB_OFFSET))(this, JECHJIDHEIL);
		}

		::System::Void EGMPIIPKBAE(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::Int32 LODGKPNOLLI, ::System::Int32 AKJBDMLICHA, ::System::Int32 IADEKKBHELA, ::System::Int32 POLOOFDFAJI, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* LOLHFIIAKHL, ::System::Int32 AHILPHMCHFH, ::UnityEngine::Color PHLEKOOACCL, ::System::Action* HMMHNAMDAFH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Int32, ::UnityEngine::Color, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_EGMPIIPKBAE_OFFSET))(this, BIOCAHKFBAA, LODGKPNOLLI, AKJBDMLICHA, IADEKKBHELA, POLOOFDFAJI, LOLHFIIAKHL, AHILPHMCHFH, PHLEKOOACCL, HMMHNAMDAFH);
		}

		::System::Collections::IEnumerator* KGFGFKHFCDN()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_KGFGFKHFCDN_OFFSET))(this);
		}

		::MoleMole::UIHollowMainPageController* JPLDADBCMGM()
		{
			return ((::MoleMole::UIHollowMainPageController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_JPLDADBCMGM_OFFSET))(this);
		}

		::MoleMole::UIHollowChessboard3DModelController* NAJAOFLMNEG()
		{
			return ((::MoleMole::UIHollowChessboard3DModelController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_NAJAOFLMNEG_OFFSET))(this);
		}

		::MoleMole::UIHollowItemCollectEffectWidgetController* EBCNFJOMHEC()
		{
			return ((::MoleMole::UIHollowItemCollectEffectWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_EBCNFJOMHEC_OFFSET))(this);
		}

		::System::Void NMFKGFIPFOO(::UnityEngine::ParticleSystem* GMMOMGHMCJI, ::MoleMole::ItemCollectEffectType JECHJIDHEIL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*, ::MoleMole::ItemCollectEffectType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_NMFKGFIPFOO_OFFSET))(this, GMMOMGHMCJI, JECHJIDHEIL);
		}

		::MoleMole::UIHollowMainBottomWidgetController* MGCFGBLDLII()
		{
			return ((::MoleMole::UIHollowMainBottomWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_MGCFGBLDLII_OFFSET))(this);
		}

		::UnityEngine::Vector3 AHDOJLOCJKN(::EPMAEMHNBDJ* MOIMEAFDJHG)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMCOLLECTWIDGETCONTROLLER_AHDOJLOCJKN_OFFSET))(this, MOIMEAFDJHG);
		}
	};
}
