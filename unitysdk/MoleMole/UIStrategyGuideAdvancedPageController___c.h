#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCOJPCOBHCC;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B9ADD80)
#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9ADDC0)
#define MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__MARKTUTORIALSREADONEXIT_B__25_0_OFFSET UNITYSDK_OFFSET(0x1B9ADDD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideAdvancedPageController___c_TypeDefinitionIndex = 62844;

	class UIStrategyGuideAdvancedPageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAdvancedPageController___c_TypeDefinitionIndex)->GetStaticField(0x37A60);
		}
		static ::System::Func_2<::CCOJPCOBHCC*, ::System::Int32>** StaticGet___9__25_0()
		{
			return (::System::Func_2<::CCOJPCOBHCC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyGuideAdvancedPageController___c_TypeDefinitionIndex)->GetStaticField(0x37A68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _MarkTutorialsReadOnExit_b__25_0(::CCOJPCOBHCC* tutorial)
		{
			return ((::System::Int32(*)(::PVOID, ::CCOJPCOBHCC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEADVANCEDPAGECONTROLLER___C__MARKTUTORIALSREADONEXIT_B__25_0_OFFSET))(this, tutorial);
		}
	};
}
