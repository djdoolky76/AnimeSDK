#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DJFLDAODCKC;
class KHNINDOLHDA;
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1581DF40)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1581DF80)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSELECTLEVEL_B__57_0_OFFSET UNITYSDK_OFFSET(0x1581E190)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSELECTTAB_B__51_1_OFFSET UNITYSDK_OFFSET(0x1581E0B0)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSETPASSIVESKILLS_B__19_0_OFFSET UNITYSDK_OFFSET(0x1581DF90)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__REFRESHPASSIVESKILLVIEW_B__23_0_OFFSET UNITYSDK_OFFSET(0x1581DFB0)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__REFRESHVIEW_B__27_0_OFFSET UNITYSDK_OFFSET(0x1581DFD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex = 57146;

	class UIRidusGotBooSelectLevelPageController___c : public ::System::Object
	{
	public:
		static ::System::Converter_2<::System::Int32, ::DJFLDAODCKC*>** StaticGet___9__51_1()
		{
			return (::System::Converter_2<::System::Int32, ::DJFLDAODCKC*>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F780);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F788);
		}
		static ::System::Func_2<::DJFLDAODCKC*, ::System::Int32>** StaticGet___9__23_0()
		{
			return (::System::Func_2<::DJFLDAODCKC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F790);
		}
		static ::System::Converter_2<::System::Int32, ::KHNINDOLHDA*>** StaticGet___9__27_0()
		{
			return (::System::Converter_2<::System::Int32, ::KHNINDOLHDA*>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F798);
		}
		static ::System::Converter_2<::DJFLDAODCKC*, ::System::Int32>** StaticGet___9__19_0()
		{
			return (::System::Converter_2<::DJFLDAODCKC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F7A0);
		}
		static ::System::Converter_2<::System::Int32, ::DJFLDAODCKC*>** StaticGet___9__57_0()
		{
			return (::System::Converter_2<::System::Int32, ::DJFLDAODCKC*>**)Il2CppClass::FromTypeDefinitionIndex(UIRidusGotBooSelectLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F7A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnSetPassiveSkills_b__19_0(::DJFLDAODCKC* x)
		{
			return ((::System::Int32(*)(::PVOID, ::DJFLDAODCKC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSETPASSIVESKILLS_B__19_0_OFFSET))(this, x);
		}

		::System::Int32 _RefreshPassiveSkillView_b__23_0(::DJFLDAODCKC* x)
		{
			return ((::System::Int32(*)(::PVOID, ::DJFLDAODCKC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__REFRESHPASSIVESKILLVIEW_B__23_0_OFFSET))(this, x);
		}

		::KHNINDOLHDA* _RefreshView_b__27_0(::System::Int32 x)
		{
			return ((::KHNINDOLHDA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__REFRESHVIEW_B__27_0_OFFSET))(this, x);
		}

		::DJFLDAODCKC* _OnSelectTab_b__51_1(::System::Int32 x)
		{
			return ((::DJFLDAODCKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSELECTTAB_B__51_1_OFFSET))(this, x);
		}

		::DJFLDAODCKC* _OnSelectLevel_b__57_0(::System::Int32 x)
		{
			return ((::DJFLDAODCKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__ONSELECTLEVEL_B__57_0_OFFSET))(this, x);
		}
	};
}
