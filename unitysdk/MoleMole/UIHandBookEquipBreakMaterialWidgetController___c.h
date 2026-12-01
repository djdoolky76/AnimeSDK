#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KAKGMOJDGPH;
class NCADIOKJGCI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A739F60)
#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A739FA0)
#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET UNITYSDK_OFFSET(0x1A739FB0)
#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_1_OFFSET UNITYSDK_OFFSET(0x1A73A3A0)
#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_2_OFFSET UNITYSDK_OFFSET(0x1A73A3E0)
#define MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_3_OFFSET UNITYSDK_OFFSET(0x1A73A410)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex = 82083;

	class UIHandBookEquipBreakMaterialWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::NCADIOKJGCI*, ::System::Boolean>** StaticGet___9__5_3()
		{
			return (::System::Func_2<::NCADIOKJGCI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF70);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF78);
		}
		static ::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::KAKGMOJDGPH*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF80);
		}
		static ::System::Func_2<::System::Int32, ::NCADIOKJGCI*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::System::Int32, ::NCADIOKJGCI*>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF88);
		}
		static ::System::Func_2<::NCADIOKJGCI*, ::System::Boolean>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::NCADIOKJGCI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookEquipBreakMaterialWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnShow_b__5_0(::KAKGMOJDGPH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::KAKGMOJDGPH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_0_OFFSET))(this, b);
		}

		::NCADIOKJGCI* _OnShow_b__5_1(::System::Int32 itemID)
		{
			return ((::NCADIOKJGCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_1_OFFSET))(this, itemID);
		}

		::System::Boolean _OnShow_b__5_2(::NCADIOKJGCI* itemTemplate)
		{
			return ((::System::Boolean(*)(::PVOID, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_2_OFFSET))(this, itemTemplate);
		}

		::System::Boolean _OnShow_b__5_3(::NCADIOKJGCI* itemTemplate)
		{
			return ((::System::Boolean(*)(::PVOID, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKEQUIPBREAKMATERIALWIDGETCONTROLLER___C__ONSHOW_B__5_3_OFFSET))(this, itemTemplate);
		}
	};
}
