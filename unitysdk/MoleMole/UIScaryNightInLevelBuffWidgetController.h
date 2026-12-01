#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BDOOHAEFIKA;
class DILNBKKKHJH;
class GMDGFJNKAGP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIScaryNightInLevelBuffRowWidgetController; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1842E8C0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_DPMKFBMLLHA_OFFSET UNITYSDK_OFFSET(0x1842D2F0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0x1842CDB0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_HAGAEAPKJAE_OFFSET UNITYSDK_OFFSET(0x1842E930)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1842CF10)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1842E010)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_REBINDPLAYERENTITY_OFFSET UNITYSDK_OFFSET(0x1842E5A0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1842E6D0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1842E5F0)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1842E810)
#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1842E8B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightInLevelBuffWidgetController_TypeDefinitionIndex = 44014;

	class UIScaryNightInLevelBuffWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		static ::System::Collections::Generic::List_1<::BOJAPGEJOHM>** StaticGet_ABCNCNABBLM()
		{
			return (::System::Collections::Generic::List_1<::BOJAPGEJOHM>**)Il2CppClass::FromTypeDefinitionIndex(UIScaryNightInLevelBuffWidgetController_TypeDefinitionIndex)->GetStaticField(0x3C2C0);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_DLGLEJCHBMH()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIScaryNightInLevelBuffWidgetController_TypeDefinitionIndex)->GetStaticField(0x3C2C8);
		}
		::System::Collections::Generic::List_1<::MoleMole::UIScaryNightInLevelBuffRowWidgetController*>* CPOMIGPDDDA; // 0x2B8
		::MoleMole::Battle::Entity* PBKHIBHLPDK; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER__CCTOR_OFFSET))();
		}

		::BDOOHAEFIKA* get_GameContext()
		{
			return ((::BDOOHAEFIKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_GET_GAMECONTEXT_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void RebindPlayerEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_REBINDPLAYERENTITY_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void DPMKFBMLLHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_DPMKFBMLLHA_OFFSET))(this);
		}

		::System::Void HAGAEAPKJAE(::GMDGFJNKAGP* IIFFLJDCIAP, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND)
		{
			return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_HAGAEAPKJAE_OFFSET))(this, IIFFLJDCIAP, PCHAJFOIPAG, MBEGGHCLOND);
		}

		::DILNBKKKHJH* ALEDLFCFHEK()
		{
			return ((::DILNBKKKHJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
