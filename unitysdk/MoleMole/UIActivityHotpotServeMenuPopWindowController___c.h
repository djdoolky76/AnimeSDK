#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNJJEGMNDDJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B169600)
#define MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B169640)
#define MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__REFRESHITEM_B__23_2_OFFSET UNITYSDK_OFFSET(0x1B169650)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotpotServeMenuPopWindowController___c_TypeDefinitionIndex = 66825;

	class UIActivityHotpotServeMenuPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotpotServeMenuPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x372E0);
		}
		static ::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>** StaticGet___9__23_2()
		{
			return (::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotpotServeMenuPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x372E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshItem_b__23_2(::LNJJEGMNDDJ* x)
		{
			return ((::System::Int32(*)(::PVOID, ::LNJJEGMNDDJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTSERVEMENUPOPWINDOWCONTROLLER___C__REFRESHITEM_B__23_2_OFFSET))(this, x);
		}
	};
}
