#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_NPCHOUSEORDERSWITCHCAMERAPOINTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8A24940)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NpcHouseOrderSwitchCameraPointContext_TypeDefinitionIndex = 20201;

	class NpcHouseOrderSwitchCameraPointContext : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* Callback; // 0x10
		::System::String* PointName; // 0x18
		::System::Boolean Instant; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NPCHOUSEORDERSWITCHCAMERAPOINTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
