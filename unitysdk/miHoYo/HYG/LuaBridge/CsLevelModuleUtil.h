#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSLEVELMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC415970)
#define MIHOYO_HYG_LUABRIDGE_CSLEVELMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC415AC0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsLevelModuleUtil_TypeDefinitionIndex = 12829;

	class CsLevelModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSLEVELMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSLEVELMODULEUTIL_ISNULL_OFFSET))();
		}
	};
}
