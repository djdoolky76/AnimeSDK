#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Match; }
namespace System::Text::RegularExpressions { class MatchEvaluator; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC65F420)
#define MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__SETTEXTWITHDYNAMICSPRITE_B__0_OFFSET UNITYSDK_OFFSET(0xC664ED0)
#define MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__SETTEXTWITHDYNAMICSPRITE_B__1_OFFSET UNITYSDK_OFFSET(0xC6650C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx___c__DisplayClass15_0_TypeDefinitionIndex = 13651;

	class TextEx___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::miHoYo::HYG::UI::TextEx* __4__this; // 0x18
		::System::String* text; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* requestPaths; // 0x28
		::System::Text::RegularExpressions::MatchEvaluator* __9__1; // 0x30
		::System::Int32 requestId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetTextWithDynamicSprite_b__0(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__SETTEXTWITHDYNAMICSPRITE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::String* _SetTextWithDynamicSprite_b__1(::System::Text::RegularExpressions::Match* AA307A265394B8E3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX___C__DISPLAYCLASS15_0__SETTEXTWITHDYNAMICSPRITE_B__1_OFFSET))(this, AA307A265394B8E3);
		}
	};
}
