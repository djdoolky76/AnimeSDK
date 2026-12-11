#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LEVELFLOW_SERVERCUSTOMACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x9EBD280)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ServerCustomAction_TypeDefinitionIndex = 23293;

	class ServerCustomAction : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_SERVERCUSTOMACTION__CTOR_OFFSET))(this);
		}
	};
}
