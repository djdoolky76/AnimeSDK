#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIABNAAOIML;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CACHEEXFILCONFIGS_B__70_0_OFFSET UNITYSDK_OFFSET(0x15F859A0)
#define MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F85950)
#define MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15F85990)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovResultPopWindowController___c_TypeDefinitionIndex = 46086;

	class UIZenkovResultPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::EIABNAAOIML*>** StaticGet___9__70_0()
		{
			return (::System::Comparison_1<::EIABNAAOIML*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x546D0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x546D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CacheExfilConfigs_b__70_0(::EIABNAAOIML* a, ::EIABNAAOIML* b)
		{
			return ((::System::Int32(*)(::PVOID, ::EIABNAAOIML*, ::EIABNAAOIML*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVRESULTPOPWINDOWCONTROLLER___C__CACHEEXFILCONFIGS_B__70_0_OFFSET))(this, a, b);
		}
	};
}
