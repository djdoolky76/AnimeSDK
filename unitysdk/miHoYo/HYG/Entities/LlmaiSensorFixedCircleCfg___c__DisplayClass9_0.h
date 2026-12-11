#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class LlmaiSensorFixedCircleCfg; }

#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC181E60)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___C__DISPLAYCLASS9_0__REGISTERTRIGGER_B__0_OFFSET UNITYSDK_OFFSET(0xC181E70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorFixedCircleCfg___c__DisplayClass9_0_TypeDefinitionIndex = 11787;

	class LlmaiSensorFixedCircleCfg___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LlmaiSensorFixedCircleCfg* __4__this; // 0x10
		::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>* cb; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _RegisterTrigger_b__0(::System::Boolean E127E220E7FA5ED0, ::System::UInt64 FACD45542242DFC4, ::System::Int32 BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORFIXEDCIRCLECFG___C__DISPLAYCLASS9_0__REGISTERTRIGGER_B__0_OFFSET))(this, E127E220E7FA5ED0, FACD45542242DFC4, BE32C012FAEE7077);
		}
	};
}
