#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/BlendingMode.h"
#include "unitysdk/SmoothShakePro/FloatShaker.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"

#define SMOOTHSHAKEPRO_MULTIFLOATSHAKER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8C6030)
#define SMOOTHSHAKEPRO_MULTIFLOATSHAKER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8C6020)
#define SMOOTHSHAKEPRO_MULTIFLOATSHAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C6050)

namespace SmoothShakePro
{
	inline static constexpr unsigned int MultiFloatShaker_TypeDefinitionIndex = 60288;

	class MultiFloatShaker : public ::SmoothShakePro::FloatShaker
	{
	public:
		::SmoothShakePro::BlendingMode blendingMode; // 0x40
		::System::Single lifetime; // 0x44
		::SmoothShakePro::TimeSettings shakerTimeSettings; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIFLOATSHAKER__CTOR_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIFLOATSHAKER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIFLOATSHAKER_ONAFTERDESERIALIZE_OFFSET))(this);
		}
	};
}
