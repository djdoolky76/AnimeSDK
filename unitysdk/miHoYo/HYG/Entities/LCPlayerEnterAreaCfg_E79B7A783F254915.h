#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaCfg; }

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_E79B7A783F254915__CTOR_OFFSET UNITYSDK_OFFSET(0xB55E5D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaCfg_E79B7A783F254915_TypeDefinitionIndex = 7911;

	class LCPlayerEnterAreaCfg_E79B7A783F254915 : public ::System::Object
	{
	public:
		::System::Action_3<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_E79B7A783F254915__CTOR_OFFSET))(this);
		}
	};
}
