#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CLOSEUI_NPCMINIGAMEMAINPAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBBC2AA0)
#define MIHOYO_HYG_PERFORMANCE_CLOSEUI_NPCMINIGAMEMAINPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC2A20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CloseUI_NpcMiniGameMainPage_TypeDefinitionIndex = 10225;

	class CloseUI_NpcMiniGameMainPage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLOSEUI_NPCMINIGAMEMAINPAGE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLOSEUI_NPCMINIGAMEMAINPAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
