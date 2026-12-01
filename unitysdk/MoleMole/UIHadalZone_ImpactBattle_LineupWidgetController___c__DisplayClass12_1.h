#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class MDLDPAHOAOP;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__CTOR_OFFSET UNITYSDK_OFFSET(0x19A9A200)
#define MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__OPENSELECTROLEPAGE_B__5_OFFSET UNITYSDK_OFFSET(0x19A9A440)
#define MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__OPENSELECTROLEPAGE_B__6_OFFSET UNITYSDK_OFFSET(0x19A9A730)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZone_ImpactBattle_LineupWidgetController___c__DisplayClass12_1_TypeDefinitionIndex = 80062;

	template <typename T>
	class UIHadalZone_ImpactBattle_LineupWidgetController___c__DisplayClass12_1 : public ::System::Object
	{
	public:
		::CHGCELJKKPK* data; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* needResetSubLayers; // 0x18
		::System::Action_2<::System::Boolean, ::MDLDPAHOAOP*>* __9__6; // 0x20
		::System::Object* CS___8__locals1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__CTOR_OFFSET))(this);
		}

		::System::Void _OpenSelectRolePage_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__OPENSELECTROLEPAGE_B__5_OFFSET))(this);
		}

		::System::Void _OpenSelectRolePage_b__6(::System::Boolean b, ::MDLDPAHOAOP* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MDLDPAHOAOP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_IMPACTBATTLE_LINEUPWIDGETCONTROLLER___C__DISPLAYCLASS12_1__OPENSELECTROLEPAGE_B__6_OFFSET))(this, b, rsp);
		}
	};
}
