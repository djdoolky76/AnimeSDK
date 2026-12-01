#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5F9B10)
#define MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5F9B50)
#define MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__REFRESHDATAVIEW_B__14_1_OFFSET UNITYSDK_OFFSET(0x1B5F9B60)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityNewplayerInfoV2WidgetController___c_TypeDefinitionIndex = 62749;

	class UIActivityNewplayerInfoV2WidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityNewplayerInfoV2WidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E2A0);
		}
		static ::System::Func_2<::BNPFKLJCGLK*, ::System::UInt32>** StaticGet___9__14_1()
		{
			return (::System::Func_2<::BNPFKLJCGLK*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityNewplayerInfoV2WidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E2A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _RefreshDataView_b__14_1(::BNPFKLJCGLK* x)
		{
			return ((::System::UInt32(*)(::PVOID, ::BNPFKLJCGLK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYNEWPLAYERINFOV2WIDGETCONTROLLER___C__REFRESHDATAVIEW_B__14_1_OFFSET))(this, x);
		}
	};
}
