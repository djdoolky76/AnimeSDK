#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NEWTASK_CLIENTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF81480)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int ClientEffect_TypeDefinitionIndex = 5653;

	class ClientEffect : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CLIENTEFFECT__CTOR_OFFSET))(this);
		}
	};
}
