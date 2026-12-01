#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DAHOCPMOJED;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_ADDPRODUCT_OFFSET UNITYSDK_OFFSET(0x1853C5A0)
#define MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_FILLWITHNULL_OFFSET UNITYSDK_OFFSET(0x1853C6D0)
#define MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_GETPRODUCTARRAY_OFFSET UNITYSDK_OFFSET(0x1853C7F0)
#define MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1853C500)

namespace MoleMole
{
	inline static constexpr unsigned int UIFashionStoreSellLineWidgetController_Context_TypeDefinitionIndex = 89961;

	class UIFashionStoreSellLineWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::DAHOCPMOJED*>* _productArray; // 0x28
		::System::Func_2<::System::Int32, ::System::Int32>* GetSelectedColByRow; // 0x30
		::System::Action_2<::System::Int32, ::System::Int32>* OnClickProduct; // 0x38
		::System::Int32 row; // 0x40
		::System::Int32 currIdx; // 0x44

		::System::Void _ctor(::System::Int32 rowIndex, ::System::Action_2<::System::Int32, ::System::Int32>* onClick, ::System::Func_2<::System::Int32, ::System::Int32>* getSelectedColByRow)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_2<::System::Int32, ::System::Int32>*, ::System::Func_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this, rowIndex, onClick, getSelectedColByRow);
		}

		::System::Void AddProduct(::DAHOCPMOJED* newProduct)
		{
			return ((::System::Void(*)(::PVOID, ::DAHOCPMOJED*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_ADDPRODUCT_OFFSET))(this, newProduct);
		}

		::System::Void FillWithNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_FILLWITHNULL_OFFSET))(this);
		}

		::Il2CppArray<::DAHOCPMOJED*>* GetProductArray()
		{
			return ((::Il2CppArray<::DAHOCPMOJED*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFASHIONSTORESELLLINEWIDGETCONTROLLER_CONTEXT_GETPRODUCTARRAY_OFFSET))(this);
		}
	};
}
