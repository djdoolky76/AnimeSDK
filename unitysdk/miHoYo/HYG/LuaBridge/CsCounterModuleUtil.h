#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL_GETCOUNTERVALUE_OFFSET UNITYSDK_OFFSET(0xB0EE400)
#define MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB0EE570)
#define MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EE6C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCounterModuleUtil_TypeDefinitionIndex = 6289;

	class CsCounterModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetCounterValue(::System::UInt32 F59FB55F05AA4004)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL_GETCOUNTERVALUE_OFFSET))(F59FB55F05AA4004);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOUNTERMODULEUTIL_ISNULL_OFFSET))();
		}
	};
}
