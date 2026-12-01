#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SIRENIX_ODININSPECTOR_HIDENETWORKBEHAVIOURFIELDSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x212D9F50)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int HideNetworkBehaviourFieldsAttribute_TypeDefinitionIndex = 7330;

	class HideNetworkBehaviourFieldsAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_HIDENETWORKBEHAVIOURFIELDSATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
