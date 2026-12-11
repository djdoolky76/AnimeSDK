#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_MITAIORDERPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAB33D90)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MiTaiOrderPageContext_TypeDefinitionIndex = 4192;

	class MiTaiOrderPageContext : public ::System::Object
	{
	public:
		::System::Int32 houseType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MITAIORDERPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
