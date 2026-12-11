#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }

#define MIHOYO_HYG_GAMESCENE_EVENTFUNCTION_GET_IMPL_OFFSET UNITYSDK_OFFSET(0x8C040D0)
#define MIHOYO_HYG_GAMESCENE_EVENTFUNCTION_SET_IMPL_OFFSET UNITYSDK_OFFSET(0x8C040E0)
#define MIHOYO_HYG_GAMESCENE_EVENTFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8C040F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_EventFunction_TypeDefinitionIndex = 2030;

	class GameScene_EventFunction : public ::System::Object
	{
	public:
		::System::Delegate* _Impl_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_EVENTFUNCTION__CTOR_OFFSET))(this);
		}

		::System::Delegate* get_Impl()
		{
			return ((::System::Delegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_EVENTFUNCTION_GET_IMPL_OFFSET))(this);
		}

		::System::Void set_Impl(::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_EVENTFUNCTION_SET_IMPL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
