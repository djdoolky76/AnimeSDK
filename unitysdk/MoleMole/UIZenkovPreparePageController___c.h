#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x140A1520)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x140A1560)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIINIT_B__67_0_OFFSET UNITYSDK_OFFSET(0x140A1570)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIOPEN_B__68_0_OFFSET UNITYSDK_OFFSET(0x140A1630)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIOPEN_B__68_1_OFFSET UNITYSDK_OFFSET(0x140A16E0)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__STARTPREPAREPOPUPSEQUENCE_B__77_1_OFFSET UNITYSDK_OFFSET(0x140A16F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c_TypeDefinitionIndex = 93534;

	class UIZenkovPreparePageController___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet___9__67_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovPreparePageController___c_TypeDefinitionIndex)->GetStaticField(0x53820);
		}
		static ::System::Action_1<::System::EventArgs*>** StaticGet___9__68_0()
		{
			return (::System::Action_1<::System::EventArgs*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovPreparePageController___c_TypeDefinitionIndex)->GetStaticField(0x53828);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovPreparePageController___c_TypeDefinitionIndex)->GetStaticField(0x53830);
		}
		static ::System::Action_1<::System::Action*>** StaticGet___9__77_1()
		{
			return (::System::Action_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovPreparePageController___c_TypeDefinitionIndex)->GetStaticField(0x53838);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__68_1()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovPreparePageController___c_TypeDefinitionIndex)->GetStaticField(0x53840);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__67_0(::System::Object* payload)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIINIT_B__67_0_OFFSET))(this, payload);
		}

		::System::Void _OnUIOpen_b__68_0(::System::EventArgs* _)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIOPEN_B__68_0_OFFSET))(this, _);
		}

		::System::Boolean _OnUIOpen_b__68_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__ONUIOPEN_B__68_1_OFFSET))(this);
		}

		::System::Void _StartPreparePopupSequence_b__77_1(::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__STARTPREPAREPOPUPSEQUENCE_B__77_1_OFFSET))(this, onFinished);
		}
	};
}
