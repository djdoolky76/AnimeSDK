#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSLOADINGMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F5790)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsLoadingManagerUtil_TypeDefinitionIndex = 13899;

	class CsLoadingManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSLOADINGMANAGERUTIL__CTOR_OFFSET))(this);
		}
	};
}
