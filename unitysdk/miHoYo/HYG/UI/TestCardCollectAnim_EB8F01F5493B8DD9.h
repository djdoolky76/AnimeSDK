#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::UI { class TestCardCollectAnim; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_EB8F01F5493B8DD9_B9B33C7A75A060AB_OFFSET UNITYSDK_OFFSET(0xC8DAD10)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_EB8F01F5493B8DD9__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D94C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_EB8F01F5493B8DD9_TypeDefinitionIndex = 14764;

	class TestCardCollectAnim_EB8F01F5493B8DD9 : public ::System::Object
	{
	public:
		::System::Action* F872C0FC2BE7DE40; // 0x10
		::miHoYo::HYG::UI::TestCardCollectAnim* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_EB8F01F5493B8DD9__CTOR_OFFSET))(this);
		}

		::System::Void B9B33C7A75A060AB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_EB8F01F5493B8DD9_B9B33C7A75A060AB_OFFSET))(this);
		}
	};
}
