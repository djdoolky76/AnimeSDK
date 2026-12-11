#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class TweenCallback; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class TestCardCollectAnim_A532CDD06DF4E1D6; }

#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AFB79C98D29A5813_E3751CC64EC281C5_OFFSET UNITYSDK_OFFSET(0xC8DAB00)
#define MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AFB79C98D29A5813__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DA050)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardCollectAnim_AFB79C98D29A5813_TypeDefinitionIndex = 14761;

	class TestCardCollectAnim_AFB79C98D29A5813 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* F7A92874C35604D9; // 0x10
		::DG::Tweening::TweenCallback* A27465F9BA11144A; // 0x18
		::miHoYo::HYG::UI::TestCardCollectAnim_A532CDD06DF4E1D6* E9A0623BF57EBCD1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AFB79C98D29A5813__CTOR_OFFSET))(this);
		}

		::System::Void E3751CC64EC281C5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCOLLECTANIM_AFB79C98D29A5813_E3751CC64EC281C5_OFFSET))(this);
		}
	};
}
