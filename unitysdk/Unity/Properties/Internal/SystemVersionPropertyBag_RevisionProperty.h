#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_REVISIONPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x150DCD70)
#define UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_REVISIONPROPERTY__CTOR_OFFSET UNITYSDK_OFFSET(0x150DCC00)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int SystemVersionPropertyBag_RevisionProperty_TypeDefinitionIndex = 60672;

	class SystemVersionPropertyBag_RevisionProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_REVISIONPROPERTY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_SYSTEMVERSIONPROPERTYBAG_REVISIONPROPERTY_GET_NAME_OFFSET))(this);
		}
	};
}
