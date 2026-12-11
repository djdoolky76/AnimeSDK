#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HYGTOOLS_DYEING_DATA_IDRANGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E3520)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int IdRangeConfig_TypeDefinitionIndex = 6643;

	class IdRangeConfig : public ::System::Object
	{
	public:
		::System::UInt32 beginId; // 0x10
		::System::UInt32 endId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_IDRANGECONFIG__CTOR_OFFSET))(this);
		}
	};
}
