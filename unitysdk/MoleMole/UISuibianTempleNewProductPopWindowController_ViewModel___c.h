#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGEPBCHCNNA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A219AB0)
#define MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A219AF0)
#define MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__GETREACTIONS_B__9_0_OFFSET UNITYSDK_OFFSET(0x1A219B00)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleNewProductPopWindowController_ViewModel___c_TypeDefinitionIndex = 54363;

	class UISuibianTempleNewProductPopWindowController_ViewModel___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::HGEPBCHCNNA*, ::System::Int32>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::HGEPBCHCNNA*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UISuibianTempleNewProductPopWindowController_ViewModel___c_TypeDefinitionIndex)->GetStaticField(0x49D40);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UISuibianTempleNewProductPopWindowController_ViewModel___c_TypeDefinitionIndex)->GetStaticField(0x49D48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetReactions_b__9_0(::HGEPBCHCNNA* config)
		{
			return ((::System::Int32(*)(::PVOID, ::HGEPBCHCNNA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLENEWPRODUCTPOPWINDOWCONTROLLER_VIEWMODEL___C__GETREACTIONS_B__9_0_OFFSET))(this, config);
		}
	};
}
