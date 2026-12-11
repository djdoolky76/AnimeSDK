#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::UI { class TestCardCollectAnim; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_BFC31CA094CA50CD_E3C19ADFEF833866_OFFSET UNITYSDK_OFFSET(0xC8DACE0)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_BFC31CA094CA50CD__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D9340)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_BFC31CA094CA50CD_TypeDefinitionIndex = 14763;

	class TestCardCollectAnim_BFC31CA094CA50CD : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::UI::TestCardCollectAnim* BC616BB28EA26010; // 0x18
		::System::Action* F872C0FC2BE7DE40; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_BFC31CA094CA50CD__CTOR_OFFSET))(this);
		}

		::System::Void E3C19ADFEF833866()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_BFC31CA094CA50CD_E3C19ADFEF833866_OFFSET))(this);
		}
	};
}
