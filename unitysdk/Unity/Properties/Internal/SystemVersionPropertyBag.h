#pragma once
#include "unitysdk/unitysdk.h"

#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC4F0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int SystemVersionPropertyBag_TypeDefinitionIndex = 60673;

	class SystemVersionPropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG__CTOR_OFFSET))(this);
		}
	};
}
