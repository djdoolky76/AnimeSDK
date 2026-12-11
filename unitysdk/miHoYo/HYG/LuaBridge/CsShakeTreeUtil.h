#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSSHAKETREEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EBAC0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsShakeTreeUtil_TypeDefinitionIndex = 15200;

	class CsShakeTreeUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSHAKETREEUTIL__CTOR_OFFSET))(this);
		}
	};
}
