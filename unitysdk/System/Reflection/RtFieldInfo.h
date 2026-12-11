#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/FieldInfo.h"

#define SYSTEM_REFLECTION_RTFIELDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x142BC4E0)

namespace System::Reflection
{
	inline static constexpr unsigned int RtFieldInfo_TypeDefinitionIndex = 42700;

	class RtFieldInfo : public ::System::Reflection::FieldInfo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RTFIELDINFO__CTOR_OFFSET))(this);
		}
	};
}
