#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSSTARSEAMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD3ABAB0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsStarSeaManagerUtil_TypeDefinitionIndex = 18281;

	class CsStarSeaManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSTARSEAMANAGERUTIL__CTOR_OFFSET))(this);
		}
	};
}
