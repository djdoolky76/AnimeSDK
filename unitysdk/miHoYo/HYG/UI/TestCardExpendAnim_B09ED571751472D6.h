#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UI/TestCardExpendAnim_AF947EB1A4DCA21A.h"

namespace DG::Tweening { class TweenCallback; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class TestCardExpendAnim_AF461364F2F603E8; }

#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_E40A56D48821EFA9_OFFSET UNITYSDK_OFFSET(0x88525E0)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_F60420EF51AA870C_OFFSET UNITYSDK_OFFSET(0x8852940)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_FB6EBC6FF78333C0_OFFSET UNITYSDK_OFFSET(0x8852730)
#define MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6__CTOR_OFFSET UNITYSDK_OFFSET(0x88525D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardExpendAnim_B09ED571751472D6_TypeDefinitionIndex = 19386;

	class TestCardExpendAnim_B09ED571751472D6 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* F7A92874C35604D9; // 0x10
		::DG::Tweening::TweenCallback* FAFC3BDBE8F7FC79; // 0x18
		::miHoYo::HYG::UI::TestCardExpendAnim_AF461364F2F603E8* E9A0623BF57EBCD1; // 0x20
		::DG::Tweening::TweenCallback* A27465F9BA11144A; // 0x28
		::miHoYo::HYG::UI::TestCardExpendAnim_AF947EB1A4DCA21A B0553C72CD9D1238; // 0x30
		::UnityEngine::Vector3 F0BF5E96C167E236; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6__CTOR_OFFSET))(this);
		}

		::System::Void E40A56D48821EFA9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_E40A56D48821EFA9_OFFSET))(this);
		}

		::System::Void FB6EBC6FF78333C0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_FB6EBC6FF78333C0_OFFSET))(this);
		}

		::System::Void F60420EF51AA870C()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDEXPENDANIM_B09ED571751472D6_F60420EF51AA870C_OFFSET))(this);
		}
	};
}
