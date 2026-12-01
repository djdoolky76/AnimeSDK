#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFFMPEOKEGL;
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class LACHJAJGPHO_1;

#define MOLEMOLE_UIBANGKOVBANGBOOSELECTITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA34330)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovBangbooSelectItemWidgetController_Data_TypeDefinitionIndex = 47966;

	class UIBangkovBangbooSelectItemWidgetController_Data : public ::System::Object
	{
	public:
		::JFFMPEOKEGL* Config; // 0x10
		::IPPLCLPPPNI_1<::System::Int32>* FocusedIndex; // 0x18
		::LACHJAJGPHO_1<::System::Int32>* SelectedIndex; // 0x20
		::System::Boolean IsLocked; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVBANGBOOSELECTITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
