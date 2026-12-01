#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLOGHDBJGDD;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x176E5510)
#define MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x176E5550)
#define MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__REFRESHITEMSPREVIEW_B__65_0_OFFSET UNITYSDK_OFFSET(0x176E5560)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkshopBlacksmithWidgetChildWindowController___c_TypeDefinitionIndex = 55615;

	class UIWorkshopBlacksmithWidgetChildWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NLOGHDBJGDD*>** StaticGet___9__65_0()
		{
			return (::System::Comparison_1<::NLOGHDBJGDD*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkshopBlacksmithWidgetChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F930);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIWorkshopBlacksmithWidgetChildWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3F938);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshItemsPreview_b__65_0(::NLOGHDBJGDD* a, ::NLOGHDBJGDD* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NLOGHDBJGDD*, ::NLOGHDBJGDD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKSHOPBLACKSMITHWIDGETCHILDWINDOWCONTROLLER___C__REFRESHITEMSPREVIEW_B__65_0_OFFSET))(this, a, b);
		}
	};
}
