#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFMBIEOMKJF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1738F710)
#define MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1738F750)
#define MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__INITSCROLLVIEW_B__13_1_OFFSET UNITYSDK_OFFSET(0x1738F760)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBadgeDetailDialogPopWindowController___c_TypeDefinitionIndex = 39506;

	class UIZenkovBadgeDetailDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBadgeDetailDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37CD0);
		}
		static ::System::Func_2<::OFMBIEOMKJF*, ::System::Int32>** StaticGet___9__13_1()
		{
			return (::System::Func_2<::OFMBIEOMKJF*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovBadgeDetailDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37CD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitScrollView_b__13_1(::OFMBIEOMKJF* item)
		{
			return ((::System::Int32(*)(::PVOID, ::OFMBIEOMKJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBADGEDETAILDIALOGPOPWINDOWCONTROLLER___C__INITSCROLLVIEW_B__13_1_OFFSET))(this, item);
		}
	};
}
