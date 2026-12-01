#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLOGHDBJGDD;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182169E0)
#define MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18216A20)
#define MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__REFRESHITEMSPREVIEW_B__92_0_OFFSET UNITYSDK_OFFSET(0x18216A30)

namespace MoleMole
{
	inline static constexpr unsigned int UIRecycleDialogPopWindowController___c_TypeDefinitionIndex = 78538;

	class UIRecycleDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NLOGHDBJGDD*>** StaticGet___9__92_0()
		{
			return (::System::Comparison_1<::NLOGHDBJGDD*>**)Il2CppClass::FromTypeDefinitionIndex(UIRecycleDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44F20);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRecycleDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44F28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshItemsPreview_b__92_0(::NLOGHDBJGDD* a, ::NLOGHDBJGDD* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NLOGHDBJGDD*, ::NLOGHDBJGDD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRECYCLEDIALOGPOPWINDOWCONTROLLER___C__REFRESHITEMSPREVIEW_B__92_0_OFFSET))(this, a, b);
		}
	};
}
