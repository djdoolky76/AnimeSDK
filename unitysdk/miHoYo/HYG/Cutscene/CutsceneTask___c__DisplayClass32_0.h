#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Cutscene { class CutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA943730)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass32_0_TypeDefinitionIndex = 3631;

	class CutsceneTask___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* root; // 0x10
		::miHoYo::HYG::Cutscene::CutsceneTask* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}
	};
}
