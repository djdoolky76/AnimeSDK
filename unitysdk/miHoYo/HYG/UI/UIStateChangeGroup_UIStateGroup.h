#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBAA80F0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBAA7F70)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_SETUI_OFFSET UNITYSDK_OFFSET(0xBAA7DF0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA8270)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateChangeGroup_UIStateGroup_TypeDefinitionIndex = 9812;

	class UIStateChangeGroup_UIStateGroup : public ::System::Object
	{
	public:
		::System::String* groupDes; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* uiStateInfos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP__CTOR_OFFSET))(this);
		}

		::System::Void SetUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_SETUI_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEGROUP_ONDESTROY_OFFSET))(this);
		}
	};
}
