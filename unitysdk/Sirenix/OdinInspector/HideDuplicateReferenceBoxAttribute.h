#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SIRENIX_ODININSPECTOR_HIDEDUPLICATEREFERENCEBOXATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x212D9BE0)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int HideDuplicateReferenceBoxAttribute_TypeDefinitionIndex = 7316;

	class HideDuplicateReferenceBoxAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_HIDEDUPLICATEREFERENCEBOXATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
