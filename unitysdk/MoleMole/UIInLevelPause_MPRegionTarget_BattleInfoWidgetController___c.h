#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GIPBMOJHEBM_GNBHHODHPPC.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C67D660)
#define MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C67D6A0)
#define MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__REFRESHREGIONINFO_B__5_0_OFFSET UNITYSDK_OFFSET(0x1C67D6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPause_MPRegionTarget_BattleInfoWidgetController___c_TypeDefinitionIndex = 84920;

	class UIInLevelPause_MPRegionTarget_BattleInfoWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPause_MPRegionTarget_BattleInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49BC0);
		}
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelPause_MPRegionTarget_BattleInfoWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x49BC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshRegionInfo_b__5_0(::GIPBMOJHEBM_GNBHHODHPPC r)
		{
			return ((::System::Int32(*)(::PVOID, ::GIPBMOJHEBM_GNBHHODHPPC))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSE_MPREGIONTARGET_BATTLEINFOWIDGETCONTROLLER___C__REFRESHREGIONINFO_B__5_0_OFFSET))(this, r);
		}
	};
}
