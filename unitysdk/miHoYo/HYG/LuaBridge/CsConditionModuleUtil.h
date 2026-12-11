#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Condition; }
namespace miHoYo::HYG { class ConditionData; }

#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_GETCONDITIONBYGUID_OFFSET UNITYSDK_OFFSET(0x88EE340)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_GET_CONDITIONDATA_OFFSET UNITYSDK_OFFSET(0x88EE480)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x88EE200)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x88EE330)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsConditionModuleUtil_TypeDefinitionIndex = 19659;

	class CsConditionModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::Proto::Condition* GetConditionByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::Condition*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_GETCONDITIONBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::miHoYo::HYG::ConditionData* get_conditionData()
		{
			return ((::miHoYo::HYG::ConditionData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMODULEUTIL_GET_CONDITIONDATA_OFFSET))();
		}
	};
}
