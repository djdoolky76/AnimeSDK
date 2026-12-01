#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class HFJPJCKHPCE;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18952480)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x189524C0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_0_OFFSET UNITYSDK_OFFSET(0x189524D0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_1_OFFSET UNITYSDK_OFFSET(0x189525D0)
#define MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_2_OFFSET UNITYSDK_OFFSET(0x18952780)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityTimeTipsPopWindowController___c_TypeDefinitionIndex = 84130;

	class UIMainCityTimeTipsPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityTimeTipsPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44E20);
		}
		static ::System::Action_1<::HFJPJCKHPCE*>** StaticGet___9__17_0()
		{
			return (::System::Action_1<::HFJPJCKHPCE*>**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityTimeTipsPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44E28);
		}
		static ::System::Action** StaticGet___9__17_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityTimeTipsPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44E30);
		}
		static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>** StaticGet___9__17_2()
		{
			return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>**)Il2CppClass::FromTypeDefinitionIndex(UIMainCityTimeTipsPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x44E38);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnModTimeRsp_b__17_0(::HFJPJCKHPCE* teleportByTransition)
		{
			return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_0_OFFSET))(this, teleportByTransition);
		}

		::System::Void _OnModTimeRsp_b__17_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_1_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask _OnModTimeRsp_b__17_2(::System::Threading::CancellationToken token)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYTIMETIPSPOPWINDOWCONTROLLER___C__ONMODTIMERSP_B__17_2_OFFSET))(this, token);
		}
	};
}
