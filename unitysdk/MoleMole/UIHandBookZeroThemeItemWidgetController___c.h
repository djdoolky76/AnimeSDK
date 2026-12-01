#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMCLMLDJGLM;
class FBHGBBPGIDE;
class FENDJCHEHLD;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CDC3730)
#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDC3770)
#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__REFRESHBG_B__10_0_OFFSET UNITYSDK_OFFSET(0x1CDC3780)
#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__REFRESHPROGRESS_B__11_0_OFFSET UNITYSDK_OFFSET(0x1CDC37A0)
#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__UPDATEABYSSEVENT_B__14_0_OFFSET UNITYSDK_OFFSET(0x1CDC37C0)
#define MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__UPDATEABYSSEVENT_B__14_1_OFFSET UNITYSDK_OFFSET(0x1CDC37F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex = 86850;

	class UIHandBookZeroThemeItemWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::FBHGBBPGIDE*>** StaticGet___9__10_0()
		{
			return (::System::Action_1<::FBHGBBPGIDE*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E450);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E458);
		}
		static ::System::Func_2<::DMCLMLDJGLM*, ::System::Boolean>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::DMCLMLDJGLM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E460);
		}
		static ::System::Action_1<::GAHFEIFNJIF_1<::System::Object*>*>** StaticGet___9__11_0()
		{
			return (::System::Action_1<::GAHFEIFNJIF_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E468);
		}
		static ::System::Func_2<::FENDJCHEHLD*, ::System::Boolean>** StaticGet___9__14_1()
		{
			return (::System::Func_2<::FENDJCHEHLD*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookZeroThemeItemWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E470);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshBg_b__10_0(::FBHGBBPGIDE* bg)
		{
			return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__REFRESHBG_B__10_0_OFFSET))(this, bg);
		}

		::System::Void _RefreshProgress_b__11_0(::GAHFEIFNJIF_1<::System::Object*>* go)
		{
			return ((::System::Void(*)(::PVOID, ::GAHFEIFNJIF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__REFRESHPROGRESS_B__11_0_OFFSET))(this, go);
		}

		::System::Boolean _UpdateAbyssEvent_b__14_0(::DMCLMLDJGLM* cfg)
		{
			return ((::System::Boolean(*)(::PVOID, ::DMCLMLDJGLM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__UPDATEABYSSEVENT_B__14_0_OFFSET))(this, cfg);
		}

		::System::Boolean _UpdateAbyssEvent_b__14_1(::FENDJCHEHLD* cfg)
		{
			return ((::System::Boolean(*)(::PVOID, ::FENDJCHEHLD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKZEROTHEMEITEMWIDGETCONTROLLER___C__UPDATEABYSSEVENT_B__14_1_OFFSET))(this, cfg);
		}
	};
}
