#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B1E690)
#define MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19B1E6D0)
#define MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__OPENDAMNATIONELIMINATE_B__9_0_OFFSET UNITYSDK_OFFSET(0x19B1E6E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowArpeggioBottomWidgetController___c_TypeDefinitionIndex = 72033;

	class UIHollowArpeggioBottomWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::String*>** StaticGet___9__9_0()
		{
			return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIHollowArpeggioBottomWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42170);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHollowArpeggioBottomWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x42178);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::String* _OpenDamnationEliminate_b__9_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWARPEGGIOBOTTOMWIDGETCONTROLLER___C__OPENDAMNATIONELIMINATE_B__9_0_OFFSET))(this);
		}
	};
}
