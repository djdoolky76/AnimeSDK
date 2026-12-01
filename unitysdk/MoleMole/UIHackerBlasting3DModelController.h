#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BHCCKDMGOFM;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BA64BC0)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_BDMJANCEDGN_OFFSET UNITYSDK_OFFSET(0x1BA64C30)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_AUTOPROCESSCAMERA_OFFSET UNITYSDK_OFFSET(0x1BA64930)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_SHOW3DSCENEENTITIES_OFFSET UNITYSDK_OFFSET(0x1BA64940)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_WINDOWTYPE_OFFSET UNITYSDK_OFFSET(0x1BA64920)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA64950)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BA649F0)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA65600)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA65670)
#define MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1BA65710)

namespace MoleMole
{
	inline static constexpr unsigned int UIHackerBlasting3DModelController_TypeDefinitionIndex = 45968;

	class UIHackerBlasting3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		::OLIJFPDENGI get_windowType()
		{
			return ((::OLIJFPDENGI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_WINDOWTYPE_OFFSET))(this);
		}

		::System::Boolean get_AutoProcessCamera()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_AUTOPROCESSCAMERA_OFFSET))(this);
		}

		::System::Boolean get_Show3dSceneEntities()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_GET_SHOW3DSCENEENTITIES_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::BHCCKDMGOFM* ALEDLFCFHEK()
		{
			return ((::BHCCKDMGOFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void BDMJANCEDGN(::System::UInt32 JDJHONKJOHM, ::System::String* OJLHOOFGBAJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHACKERBLASTING3DMODELCONTROLLER_BDMJANCEDGN_OFFSET))(this, JDJHONKJOHM, OJLHOOFGBAJ);
		}
	};
}
