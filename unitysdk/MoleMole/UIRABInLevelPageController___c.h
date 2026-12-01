#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFGDBOGFOOB;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__BUILDCUSTOMLISTS_B__3_0_OFFSET UNITYSDK_OFFSET(0x182D4CF0)
#define MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182D4CA0)
#define MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182D4CE0)
#define MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_B__12_0_OFFSET UNITYSDK_OFFSET(0x182D4EA0)
#define MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_B__12_1_OFFSET UNITYSDK_OFFSET(0x182D4EC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABInLevelPageController___c_TypeDefinitionIndex = 69164;

	class UIRABInLevelPageController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::AFGDBOGFOOB*, ::System::Boolean>** StaticGet___9__12_0()
		{
			return (::System::Func_2<::AFGDBOGFOOB*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x47540);
		}
		static ::System::Func_2<::AFGDBOGFOOB*, ::System::Boolean>** StaticGet___9__12_1()
		{
			return (::System::Func_2<::AFGDBOGFOOB*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x47548);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x47550);
		}
		static ::System::Comparison_1<::AFGDBOGFOOB*>** StaticGet___9__3_0()
		{
			return (::System::Comparison_1<::AFGDBOGFOOB*>**)Il2CppClass::FromTypeDefinitionIndex(UIRABInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x47558);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _BuildCustomLists_b__3_0(::AFGDBOGFOOB* a, ::AFGDBOGFOOB* b)
		{
			return ((::System::Int32(*)(::PVOID, ::AFGDBOGFOOB*, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__BUILDCUSTOMLISTS_B__3_0_OFFSET))(this, a, b);
		}

		::System::Boolean _OnGamepadModuleTryOverrideNextSelectIndex_b__12_0(::AFGDBOGFOOB* s)
		{
			return ((::System::Boolean(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_B__12_0_OFFSET))(this, s);
		}

		::System::Boolean _OnGamepadModuleTryOverrideNextSelectIndex_b__12_1(::AFGDBOGFOOB* s)
		{
			return ((::System::Boolean(*)(::PVOID, ::AFGDBOGFOOB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABINLEVELPAGECONTROLLER___C__ONGAMEPADMODULETRYOVERRIDENEXTSELECTINDEX_B__12_1_OFFSET))(this, s);
		}
	};
}
