#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGODMGOBMAF;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D968270)
#define MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9682B0)
#define MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__INITEQUIPMENT_B__11_0_OFFSET UNITYSDK_OFFSET(0x1D9683A0)
#define MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_0_OFFSET UNITYSDK_OFFSET(0x1D9682C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssS2EquipmentSelectDialogPopWindowController___c_TypeDefinitionIndex = 57329;

	class UIAbyssS2EquipmentSelectDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::OGODMGOBMAF*>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::System::Int32, ::OGODMGOBMAF*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EquipmentSelectDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x41DC0);
		}
		static ::System::Comparison_1<::OGODMGOBMAF*>** StaticGet___9__11_0()
		{
			return (::System::Comparison_1<::OGODMGOBMAF*>**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EquipmentSelectDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x41DC8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIAbyssS2EquipmentSelectDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x41DD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::OGODMGOBMAF* _OnUIOpen_b__6_0(::System::Int32 x)
		{
			return ((::OGODMGOBMAF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__ONUIOPEN_B__6_0_OFFSET))(this, x);
		}

		::System::Int32 _InitEquipment_b__11_0(::OGODMGOBMAF* x, ::OGODMGOBMAF* y)
		{
			return ((::System::Int32(*)(::PVOID, ::OGODMGOBMAF*, ::OGODMGOBMAF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSS2EQUIPMENTSELECTDIALOGPOPWINDOWCONTROLLER___C__INITEQUIPMENT_B__11_0_OFFSET))(this, x, y);
		}
	};
}
