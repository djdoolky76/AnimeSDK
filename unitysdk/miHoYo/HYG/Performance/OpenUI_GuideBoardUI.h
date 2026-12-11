#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3C6610)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C68D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_GuideBoardUI_TypeDefinitionIndex = 12674;

	class OpenUI_GuideBoardUI : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_GUIDEBOARDUI_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
