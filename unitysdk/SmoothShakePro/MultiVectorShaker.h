#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/BlendingMode.h"
#include "unitysdk/SmoothShakePro/TimeSettings.h"
#include "unitysdk/SmoothShakePro/VectorShaker.h"

#define SMOOTHSHAKEPRO_MULTIVECTORSHAKER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8D3130)
#define SMOOTHSHAKEPRO_MULTIVECTORSHAKER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD8D3150)
#define SMOOTHSHAKEPRO_MULTIVECTORSHAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D3160)

namespace SmoothShakePro
{
	inline static constexpr unsigned int MultiVectorShaker_TypeDefinitionIndex = 60335;

	class MultiVectorShaker : public ::SmoothShakePro::VectorShaker
	{
	public:
		::SmoothShakePro::BlendingMode blendingMode; // 0x70
		::System::Single lifetime; // 0x74
		::SmoothShakePro::TimeSettings shakerTimeSettings; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIVECTORSHAKER__CTOR_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIVECTORSHAKER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_MULTIVECTORSHAKER_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
