#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ATL_ATLSTATECOMMANDHANDLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x87991A0)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLStateCommandHandlerBase_TypeDefinitionIndex = 19245;

	class ATLStateCommandHandlerBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLSTATECOMMANDHANDLERBASE__CTOR_OFFSET))(this);
		}
	};
}
