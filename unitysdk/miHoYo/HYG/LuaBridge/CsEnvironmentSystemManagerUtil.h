#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSENVIRONMENTSYSTEMMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xCA5F2B0)
#define MIHOYO_HYG_LUABRIDGE_CSENVIRONMENTSYSTEMMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCA5F2A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsEnvironmentSystemManagerUtil_TypeDefinitionIndex = 1508;

	class CsEnvironmentSystemManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSENVIRONMENTSYSTEMMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSENVIRONMENTSYSTEMMANAGERUTIL_ISNULL_OFFSET))();
		}
	};
}
