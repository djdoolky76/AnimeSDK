#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_A63CC7B2339FE99E_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xC3C6950)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_A63CC7B2339FE99E__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C68C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_GuideBoardUI_A63CC7B2339FE99E_TypeDefinitionIndex = 12673;

	class OpenUI_GuideBoardUI_A63CC7B2339FE99E : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_A63CC7B2339FE99E__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_A63CC7B2339FE99E_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
