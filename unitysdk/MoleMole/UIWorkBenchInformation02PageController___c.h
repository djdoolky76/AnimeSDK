#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IABIKGFELJD;
class IEHGDMOGFEO;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__BINDEVENT_BUTTON_B__12_1_OFFSET UNITYSDK_OFFSET(0x18327260)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183271F0)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18327230)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__INITCLUEAREADATA_B__15_0_OFFSET UNITYSDK_OFFSET(0x18327320)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__INITCLUEDATA_B__18_0_OFFSET UNITYSDK_OFFSET(0x18327390)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__ONCURRENTAREACHANGE_B__17_0_OFFSET UNITYSDK_OFFSET(0x18327370)
#define MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__ONUICLOSE_B__5_0_OFFSET UNITYSDK_OFFSET(0x18327240)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkBenchInformation02PageController___c_TypeDefinitionIndex = 54485;

	class UIWorkBenchInformation02PageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::IABIKGFELJD*>** StaticGet___9__18_0()
		{
			return (::System::Comparison_1<::IABIKGFELJD*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCB0);
		}
		static ::System::Func_2<::IABIKGFELJD*, ::System::Int32>** StaticGet___9__17_0()
		{
			return (::System::Func_2<::IABIKGFELJD*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCB8);
		}
		static ::System::Action** StaticGet___9__12_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCC0);
		}
		static ::System::Comparison_1<::IEHGDMOGFEO*>** StaticGet___9__15_0()
		{
			return (::System::Comparison_1<::IEHGDMOGFEO*>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCC8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCD0);
		}
		static ::System::Func_2<::IABIKGFELJD*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::IABIKGFELJD*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIWorkBenchInformation02PageController___c_TypeDefinitionIndex)->GetStaticField(0x4FCD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnUIClose_b__5_0(::IABIKGFELJD* template_)
		{
			return ((::System::Int32(*)(::PVOID, ::IABIKGFELJD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__ONUICLOSE_B__5_0_OFFSET))(this, template_);
		}

		::System::Void _BindEvent_Button_b__12_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__BINDEVENT_BUTTON_B__12_1_OFFSET))(this);
		}

		::System::Int32 _InitClueAreaData_b__15_0(::IEHGDMOGFEO* a, ::IEHGDMOGFEO* b)
		{
			return ((::System::Int32(*)(::PVOID, ::IEHGDMOGFEO*, ::IEHGDMOGFEO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__INITCLUEAREADATA_B__15_0_OFFSET))(this, a, b);
		}

		::System::Int32 _OnCurrentAreaChange_b__17_0(::IABIKGFELJD* template_)
		{
			return ((::System::Int32(*)(::PVOID, ::IABIKGFELJD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__ONCURRENTAREACHANGE_B__17_0_OFFSET))(this, template_);
		}

		::System::Int32 _InitClueData_b__18_0(::IABIKGFELJD* a, ::IABIKGFELJD* b)
		{
			return ((::System::Int32(*)(::PVOID, ::IABIKGFELJD*, ::IABIKGFELJD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHINFORMATION02PAGECONTROLLER___C__INITCLUEDATA_B__18_0_OFFSET))(this, a, b);
		}
	};
}
