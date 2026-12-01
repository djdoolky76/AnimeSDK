#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A5F9640)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5F9680)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__GETQUESTINFO_B__65_0_OFFSET UNITYSDK_OFFSET(0x1A5F9B70)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONCLICKCOMMONREWARD_B__54_0_OFFSET UNITYSDK_OFFSET(0x1A5F9690)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONGOACTBTNCLICK_B__60_0_OFFSET UNITYSDK_OFFSET(0x1A5F9B60)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONGOROLEBTNCLICK_B__59_0_OFFSET UNITYSDK_OFFSET(0x1A5F9990)
#define MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__OPENLEVELLIST_B__58_0_OFFSET UNITYSDK_OFFSET(0x1A5F9860)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPrepPageController___c_TypeDefinitionIndex = 81122;

	class UIHSRTacticsPrepPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__59_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA60);
		}
		static ::System::Action** StaticGet___9__54_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA68);
		}
		static ::System::Action** StaticGet___9__58_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA70);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA78);
		}
		static ::System::Action** StaticGet___9__60_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA80);
		}
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__65_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsPrepPageController___c_TypeDefinitionIndex)->GetStaticField(0x4FA88);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickCommonReward_b__54_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONCLICKCOMMONREWARD_B__54_0_OFFSET))(this);
		}

		::System::Void _OpenLevelList_b__58_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__OPENLEVELLIST_B__58_0_OFFSET))(this);
		}

		::System::Void _OnGoRoleBtnClick_b__59_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONGOROLEBTNCLICK_B__59_0_OFFSET))(this);
		}

		::System::Void _OnGoACTBtnClick_b__60_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__ONGOACTBTNCLICK_B__60_0_OFFSET))(this);
		}

		::System::Boolean _GetQuestInfo_b__65_0(::System::Int32 subQuestId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSPREPPAGECONTROLLER___C__GETQUESTINFO_B__65_0_OFFSET))(this, subQuestId);
		}
	};
}
