#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::UI { class TestCardCollectAnim; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_A532CDD06DF4E1D6_F17B2E88189299A4_OFFSET UNITYSDK_OFFSET(0xC8DAAD0)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_A532CDD06DF4E1D6__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DA040)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_A532CDD06DF4E1D6_TypeDefinitionIndex = 14760;

	class TestCardCollectAnim_A532CDD06DF4E1D6 : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::TestCardCollectAnim* BC616BB28EA26010; // 0x10
		::System::Action* F872C0FC2BE7DE40; // 0x18
		::System::Action* B3D271288425E9AB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_A532CDD06DF4E1D6__CTOR_OFFSET))(this);
		}

		::System::Void F17B2E88189299A4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_A532CDD06DF4E1D6_F17B2E88189299A4_OFFSET))(this);
		}
	};
}
