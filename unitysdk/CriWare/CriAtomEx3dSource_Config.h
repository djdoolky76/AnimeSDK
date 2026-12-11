#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CRIWARE_CRIATOMEX3DSOURCE_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD8DBB70)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx3dSource_Config_TypeDefinitionIndex = 57191;

	struct alignas(4) CriAtomEx3dSource_Config
	{
		::System::Boolean enableVoicePriorityDecay; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 randomPositionListMaxLength; // 0x14

		::System::Void _ctor(::System::Boolean F3381F99DE964710, ::System::UInt32 FF9FFBFD360B4FA8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX3DSOURCE_CONFIG__CTOR_OFFSET))(this, F3381F99DE964710, FF9FFBFD360B4FA8);
		}
	};
}
