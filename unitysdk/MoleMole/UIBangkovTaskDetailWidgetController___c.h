#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19453970)
#define MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x194539B0)
#define MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__ONCLICKWISHLISTBTN_B__20_1_OFFSET UNITYSDK_OFFSET(0x194539C0)
#define MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__ONCLICKWISHLISTBTN_B__20_3_OFFSET UNITYSDK_OFFSET(0x194539D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovTaskDetailWidgetController___c_TypeDefinitionIndex = 74907;

	class UIBangkovTaskDetailWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBangkovTaskDetailWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E330);
		}
		static ::System::Action** StaticGet___9__20_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBangkovTaskDetailWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E338);
		}
		static ::System::Action** StaticGet___9__20_3()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBangkovTaskDetailWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x4E340);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickWishListBtn_b__20_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__ONCLICKWISHLISTBTN_B__20_1_OFFSET))(this);
		}

		::System::Void _OnClickWishListBtn_b__20_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTASKDETAILWIDGETCONTROLLER___C__ONCLICKWISHLISTBTN_B__20_3_OFFSET))(this);
		}
	};
}
