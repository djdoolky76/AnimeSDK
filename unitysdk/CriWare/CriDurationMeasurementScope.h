#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CRIWARE_CRIDURATIONMEASUREMENTSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2E5B40)
#define CRIWARE_CRIDURATIONMEASUREMENTSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace CriWare
{
	inline static constexpr unsigned int CriDurationMeasurementScope_TypeDefinitionIndex = 35444;

	struct alignas(4) CriDurationMeasurementScope
	{
		::System::Void _ctor(::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIDURATIONMEASUREMENTSCOPE__CTOR_OFFSET))(this, name);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIDURATIONMEASUREMENTSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
