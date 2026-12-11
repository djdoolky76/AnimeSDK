#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_ISINTASK_OFFSET UNITYSDK_OFFSET(0x9F65EE0)
#define MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x9F66050)
#define MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_REFRESHCURTASKFILTERLIST_OFFSET UNITYSDK_OFFSET(0x9F65D80)
#define MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F65D70)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsDIYToolTableModuleUtil_TypeDefinitionIndex = 23526;

	class CsDIYToolTableModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void RefreshCurTaskFilterList()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_REFRESHCURTASKFILTERLIST_OFFSET))();
		}

		static ::System::Boolean IsInTask(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_ISINTASK_OFFSET))(F91819856C862CCF);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSDIYTOOLTABLEMODULEUTIL_ISNULL_OFFSET))();
		}
	};
}
