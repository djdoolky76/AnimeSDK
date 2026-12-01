#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class AMIDKEIHEKB;
class DMCLMLDJGLM;
class EAOOEDEMJAA;
class EECIPOJPJKI;
class FENDJCHEHLD;
class IKFCPPKINNC;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1CC93400)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1CC93BB0)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_NCNKKGHGMIF_OFFSET UNITYSDK_OFFSET(0x1CC944C0)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CC93260)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CC93470)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC941D0)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CC94380)
#define MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CC94420)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS3EntranceMainWidgetController_TypeDefinitionIndex = 72027;

	class UIAbyssS3EntranceMainWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Int32 PNBHHONKCEE; // 0x2B8
		::System::Byte _padding0[0x4];
		::EAOOEDEMJAA* PCPOGDADFMD; // 0x2C0
		::DMCLMLDJGLM* ECKIADBAMBD; // 0x2C8
		::System::Collections::Generic::List_1<::FENDJCHEHLD*>* JHFECFIJMDO; // 0x2D0
		::AMIDKEIHEKB* OHPPBBJLHNI; // 0x2D8
		::FENDJCHEHLD* FAOLCAOEANA; // 0x2E0
		::IKFCPPKINNC* POFEGGMLAKB; // 0x2E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_MIGGKCKPLPP_OFFSET))(this);
		}

		::System::Void NCNKKGHGMIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_NCNKKGHGMIF_OFFSET))(this);
		}

		::EECIPOJPJKI* ALEDLFCFHEK()
		{
			return ((::EECIPOJPJKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS3ENTRANCEMAINWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
