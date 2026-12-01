#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBPAPDOKPKD;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A85A2B0)
#define MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A85A2F0)
#define MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__ONUIOPENSHOW_B__23_0_OFFSET UNITYSDK_OFFSET(0x1A85A300)
#define MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__REFRESHUIWHENDATAUPDATE_B__38_0_OFFSET UNITYSDK_OFFSET(0x1A85A350)

namespace MoleMole
{
	inline static constexpr unsigned int UIGroceryActivityPageController___c_TypeDefinitionIndex = 59504;

	class UIGroceryActivityPageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIGroceryActivityPageController___c_TypeDefinitionIndex)->GetStaticField(0x525C0);
		}
		static ::System::Comparison_1<::DBPAPDOKPKD*>** StaticGet___9__23_0()
		{
			return (::System::Comparison_1<::DBPAPDOKPKD*>**)Il2CppClass::FromTypeDefinitionIndex(UIGroceryActivityPageController___c_TypeDefinitionIndex)->GetStaticField(0x525C8);
		}
		static ::System::Comparison_1<::DBPAPDOKPKD*>** StaticGet___9__38_0()
		{
			return (::System::Comparison_1<::DBPAPDOKPKD*>**)Il2CppClass::FromTypeDefinitionIndex(UIGroceryActivityPageController___c_TypeDefinitionIndex)->GetStaticField(0x525D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIOpenShow_b__23_0(::DBPAPDOKPKD* x, ::DBPAPDOKPKD* y)
		{
			return ((::System::Int32(*)(::PVOID, ::DBPAPDOKPKD*, ::DBPAPDOKPKD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__ONUIOPENSHOW_B__23_0_OFFSET))(this, x, y);
		}

		::System::Int32 _RefreshUIWhenDataUpdate_b__38_0(::DBPAPDOKPKD* x, ::DBPAPDOKPKD* y)
		{
			return ((::System::Int32(*)(::PVOID, ::DBPAPDOKPKD*, ::DBPAPDOKPKD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGROCERYACTIVITYPAGECONTROLLER___C__REFRESHUIWHENDATAUPDATE_B__38_0_OFFSET))(this, x, y);
		}
	};
}
