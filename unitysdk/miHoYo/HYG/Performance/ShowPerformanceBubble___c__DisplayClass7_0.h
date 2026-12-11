#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class ShowPerformanceBubble; }

#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9871640)
#define MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x98717E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowPerformanceBubble___c__DisplayClass7_0_TypeDefinitionIndex = 21892;

	class ShowPerformanceBubble___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::ShowPerformanceBubble* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Int32 invocationToken; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWPERFORMANCEBUBBLE___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
