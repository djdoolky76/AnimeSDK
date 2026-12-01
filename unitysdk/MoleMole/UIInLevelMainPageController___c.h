#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENKCPMPFDEO;
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__BINDTWEENSLOT_B__113_2_OFFSET UNITYSDK_OFFSET(0x1C271AB0)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C271A60)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C271AA0)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__PLAYMISSIONTIPFADEIN_B__391_0_OFFSET UNITYSDK_OFFSET(0x1C271B50)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C___SORTMISSIONTIPS_B__387_0_OFFSET UNITYSDK_OFFSET(0x1C271AC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMainPageController___c_TypeDefinitionIndex = 43685;

	class UIInLevelMainPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::ENKCPMPFDEO*>** StaticGet___9__387_0()
		{
			return (::System::Comparison_1<::ENKCPMPFDEO*>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x377E0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x377E8);
		}
		static ::System::Func_1<::System::Int32>** StaticGet___9__113_2()
		{
			return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x377F0);
		}
		static ::System::Comparison_1<::ENKCPMPFDEO*>** StaticGet___9__391_0()
		{
			return (::System::Comparison_1<::ENKCPMPFDEO*>**)Il2CppClass::FromTypeDefinitionIndex(UIInLevelMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x377F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _BindTweenSlot_b__113_2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__BINDTWEENSLOT_B__113_2_OFFSET))(this);
		}

		::System::Int32 __SortMissionTips_b__387_0(::ENKCPMPFDEO* a, ::ENKCPMPFDEO* b)
		{
			return ((::System::Int32(*)(::PVOID, ::ENKCPMPFDEO*, ::ENKCPMPFDEO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C___SORTMISSIONTIPS_B__387_0_OFFSET))(this, a, b);
		}

		::System::Int32 _PlayMissionTipFadeIn_b__391_0(::ENKCPMPFDEO* a, ::ENKCPMPFDEO* b)
		{
			return ((::System::Int32(*)(::PVOID, ::ENKCPMPFDEO*, ::ENKCPMPFDEO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER___C__PLAYMISSIONTIPFADEIN_B__391_0_OFFSET))(this, a, b);
		}
	};
}
