#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class KNNCJLEMCJA;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x19CC9EA0)
#define MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x19CC9EC0)
#define MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x19CC9EB0)
#define MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x19CC9E90)

namespace MoleMole
{
	inline static constexpr unsigned int UIFlowerMainListTagWidgetController_ViewModel_TypeDefinitionIndex = 71160;

	class UIFlowerMainListTagWidgetController_ViewModel : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Int32>* _Value_k__BackingField; // 0x88

		::System::Void _ctor(::KNNCJLEMCJA* autoDisposePool)
		{
			return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL__CTOR_OFFSET))(this, autoDisposePool);
		}

		::OFFOKECEPFF_1<::System::Int32>* get_Value()
		{
			return ((::OFFOKECEPFF_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::OFFOKECEPFF_1<::System::Int32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_SET_VALUE_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFLOWERMAINLISTTAGWIDGETCONTROLLER_VIEWMODEL_ONCREATEPROPERTY_OFFSET))(this);
		}
	};
}
