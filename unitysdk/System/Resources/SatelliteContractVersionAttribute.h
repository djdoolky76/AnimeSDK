#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14228450)
#define SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14228460)

namespace System::Resources
{
	inline static constexpr unsigned int SatelliteContractVersionAttribute_TypeDefinitionIndex = 42319;

	class SatelliteContractVersionAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Version_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE__CTOR_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::String* get_Version()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_SATELLITECONTRACTVERSIONATTRIBUTE_GET_VERSION_OFFSET))(this);
		}
	};
}
