#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DynamicSceneMarkObj;
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class BaseCutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK___C__DISPLAYCLASS140_0__ASYNCLOADTREE_B__0_OFFSET UNITYSDK_OFFSET(0xCF6A5B0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK___C__DISPLAYCLASS140_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCF63770)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask___c__DisplayClass140_0_TypeDefinitionIndex = 16934;

	class BaseCutsceneTask___c__DisplayClass140_0 : public ::System::Object
	{
	public:
		::DynamicSceneMarkObj* comp; // 0x10
		::miHoYo::HYG::Cutscene::BaseCutsceneTask* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK___C__DISPLAYCLASS140_0__CTOR_OFFSET))(this);
		}

		::System::Void _AsyncLoadTree_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK___C__DISPLAYCLASS140_0__ASYNCLOADTREE_B__0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
