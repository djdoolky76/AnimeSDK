#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SIRENIX_ODININSPECTOR_READONLYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x212DADF0)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int ReadOnlyAttribute_TypeDefinitionIndex = 7362;

	class ReadOnlyAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_READONLYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
