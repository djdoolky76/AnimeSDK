#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/PBGMJLKMNAL.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class CDHJGMBFJOI;
class FECIFLIIDHO;
class OMAEGAOCBAK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UISkillRecommendRowWidgetController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_DAHLMIPFAKF_OFFSET UNITYSDK_OFFSET(0x18718770)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET UNITYSDK_OFFSET(0x187175A0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x18717590)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_HINKEIBCGIO_OFFSET UNITYSDK_OFFSET(0x18718C50)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_JHKOIIGJFEN_OFFSET UNITYSDK_OFFSET(0x18719240)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x18718030)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x187182E0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18718370)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x187175B0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18717EA0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PBFMBLLKBCA_OFFSET UNITYSDK_OFFSET(0x18717C00)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PHDJNEGCDGJ_OFFSET UNITYSDK_OFFSET(0x18718CD0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PLBFBEHOKJF_OFFSET UNITYSDK_OFFSET(0x18718710)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x187183E0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x187185D0)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18718660)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18718670)
#define MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18718680)

namespace MoleMole
{
	inline static constexpr unsigned int UISkillRecommendPopWindowController_TypeDefinitionIndex = 40654;

	class UISkillRecommendPopWindowController : public ::MoleMole::UIWindowController
	{
	public:
		::CDHJGMBFJOI* _view; // 0x318
		::System::Collections::Generic::List_1<::MoleMole::UISkillRecommendRowWidgetController*>* PHLLBAHFIPD; // 0x320
		::System::Collections::Generic::List_1<::MoleMole::UISkillRecommendRowWidgetController*>* PNJHBNNPDKJ; // 0x328
		::System::Collections::Generic::List_1<::MoleMole::UISkillRecommendRowWidgetController*>* NICKOKFEFGJ; // 0x330
		::OMAEGAOCBAK* ANNDDANCNDN; // 0x338
		::System::Collections::Generic::List_1<::FECIFLIIDHO*>* CFNFLJOMBLI; // 0x340
		::FECIFLIIDHO* POLGMFBHPMA; // 0x348
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>* DFGKMMDBPCC; // 0x350
		::System::Int32 FLPNGGBJLMG; // 0x358

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::PBGMJLKMNAL get_HotSwitchRootLayerState()
		{
			return ((::PBGMJLKMNAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_GET_HOTSWITCHROOTLAYERSTATE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PLBFBEHOKJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PLBFBEHOKJF_OFFSET))(this);
		}

		::System::Void KIEMPAOPOEL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_KIEMPAOPOEL_OFFSET))(this);
		}

		::System::Void HINKEIBCGIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_HINKEIBCGIO_OFFSET))(this);
		}

		::System::Void DAHLMIPFAKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_DAHLMIPFAKF_OFFSET))(this);
		}

		::Foundation::AssetPath JHKOIIGJFEN(::Share::EAvatarSkillType AJCMKGELHAN)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::Share::EAvatarSkillType))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_JHKOIIGJFEN_OFFSET))(this, AJCMKGELHAN);
		}

		::System::Void PBFMBLLKBCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PBFMBLLKBCA_OFFSET))(this);
		}

		::System::Void PHDJNEGCDGJ(::System::Collections::Generic::List_1<::MoleMole::UISkillRecommendRowWidgetController*>* PKDNIIKIBAJ, ::System::Collections::Generic::List_1<::System::Int32>* PBCCIOBBGFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UISkillRecommendRowWidgetController*>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISKILLRECOMMENDPOPWINDOWCONTROLLER_PHDJNEGCDGJ_OFFSET))(this, PKDNIIKIBAJ, PBCCIOBBGFK);
		}
	};
}
