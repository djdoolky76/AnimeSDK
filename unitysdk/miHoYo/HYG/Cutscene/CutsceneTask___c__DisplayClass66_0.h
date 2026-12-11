#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Cutscene { class CutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA9487F0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass66_0_TypeDefinitionIndex = 3635;

	class CutsceneTask___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::CutsceneTask* __4__this; // 0x10
		::UnityEngine::Transform* root; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}
	};
}
