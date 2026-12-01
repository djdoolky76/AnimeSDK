#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNKNEENEJAK;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A5B4E10)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5B4E50)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__FETCHNOWPHASEALLREWARD_B__42_0_OFFSET UNITYSDK_OFFSET(0x1A5B5030)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__ONCLICKPHASEBTN_B__24_0_OFFSET UNITYSDK_OFFSET(0x1A5B4E60)
#define MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__SORTNOWPHASEQUESTLIST_B__40_0_OFFSET UNITYSDK_OFFSET(0x1A5B4F30)

namespace MoleMole
{
	inline static constexpr unsigned int UINewbieGuideMissionBaseWidgetController___c_TypeDefinitionIndex = 73343;

	class UINewbieGuideMissionBaseWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionBaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x511B0);
		}
		static ::System::Action** StaticGet___9__24_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionBaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x511B8);
		}
		static ::System::Comparison_1<::CNKNEENEJAK*>** StaticGet___9__40_0()
		{
			return (::System::Comparison_1<::CNKNEENEJAK*>**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionBaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x511C0);
		}
		static ::System::Action** StaticGet___9__42_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UINewbieGuideMissionBaseWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x511C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickPhaseBtn_b__24_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__ONCLICKPHASEBTN_B__24_0_OFFSET))(this);
		}

		::System::Int32 _SortNowPhaseQuestList_b__40_0(::CNKNEENEJAK* questA, ::CNKNEENEJAK* questB)
		{
			return ((::System::Int32(*)(::PVOID, ::CNKNEENEJAK*, ::CNKNEENEJAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__SORTNOWPHASEQUESTLIST_B__40_0_OFFSET))(this, questA, questB);
		}

		::System::Void _FetchNowPhaseAllReward_b__42_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UINEWBIEGUIDEMISSIONBASEWIDGETCONTROLLER___C__FETCHNOWPHASEALLREWARD_B__42_0_OFFSET))(this);
		}
	};
}
