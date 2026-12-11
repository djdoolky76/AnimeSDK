#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_GETNPCWEEDINGCOUNTLEFT_OFFSET UNITYSDK_OFFSET(0xA848730)
#define MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_GETNPCWEEDINGLIMIT_OFFSET UNITYSDK_OFFSET(0xA848870)
#define MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_ISNPCPLANTINGGOALRUNNING_OFFSET UNITYSDK_OFFSET(0xA8487D0)
#define MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA8487C0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsSpecialActivityUtil_TypeDefinitionIndex = 3243;

	class CsSpecialActivityUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetNpcWeedingCountLeft()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_GETNPCWEEDINGCOUNTLEFT_OFFSET))();
		}

		static ::System::Boolean IsNpcPlantingGoalRunning(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_ISNPCPLANTINGGOALRUNNING_OFFSET))(B788E12567C9D8B4);
		}

		static ::System::UInt32 GetNpcWeedingLimit()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSPECIALACTIVITYUTIL_GETNPCWEEDINGLIMIT_OFFSET))();
		}
	};
}
