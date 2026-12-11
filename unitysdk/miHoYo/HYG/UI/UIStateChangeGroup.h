#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UISTATECHANGEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA6BA0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateChangeGroup_TypeDefinitionIndex = 9813;

	class UIStateChangeGroup
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* uiStateGroups; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP__CTOR_OFFSET))(this);
		}
	};
}
