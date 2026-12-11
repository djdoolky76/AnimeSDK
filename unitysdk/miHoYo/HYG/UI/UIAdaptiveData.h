#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class UIAdaptiveSubData; }

#define MIHOYO_HYG_UI_UIADAPTIVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCBAB1C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAdaptiveData_TypeDefinitionIndex = 15553;

	class UIAdaptiveData : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIAdaptiveSubData*>* subDatas; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVEDATA__CTOR_OFFSET))(this);
		}
	};
}
