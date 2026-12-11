#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class LlmaiSensorSelfRadiusCfg; }

#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_EE01F3A2BF80E7F8_ABF695F357E20A8A_OFFSET UNITYSDK_OFFSET(0xAD9B780)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_EE01F3A2BF80E7F8__CTOR_OFFSET UNITYSDK_OFFSET(0xAD9B760)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorSelfRadiusCfg_EE01F3A2BF80E7F8_TypeDefinitionIndex = 5137;

	class LlmaiSensorSelfRadiusCfg_EE01F3A2BF80E7F8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LlmaiSensorSelfRadiusCfg* BC616BB28EA26010; // 0x10
		::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_EE01F3A2BF80E7F8__CTOR_OFFSET))(this);
		}

		::System::Void ABF695F357E20A8A(::System::Boolean E127E220E7FA5ED0, ::System::UInt64 FACD45542242DFC4, ::System::Int32 BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_EE01F3A2BF80E7F8_ABF695F357E20A8A_OFFSET))(this, E127E220E7FA5ED0, FACD45542242DFC4, BE32C012FAEE7077);
		}
	};
}
