#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class TextInfo; }

#define MIHOYO_HYG_UI_TEXTINFOGROUP_REFRESH_OFFSET UNITYSDK_OFFSET(0xCBE5CC0)
#define MIHOYO_HYG_UI_TEXTINFOGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5E40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextInfoGroup_TypeDefinitionIndex = 15651;

	class TextInfoGroup : public ::System::Object
	{
	public:
		::System::String* groupDes; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::TextInfo*>* _textInfos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTINFOGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTINFOGROUP_REFRESH_OFFSET))(this);
		}
	};
}
