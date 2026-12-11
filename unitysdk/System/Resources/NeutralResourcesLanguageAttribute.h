#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Resources/UltimateResourceFallbackLocation.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x142C4290)
#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x142C42A0)
#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142C4210)

namespace System::Resources
{
	inline static constexpr unsigned int NeutralResourcesLanguageAttribute_TypeDefinitionIndex = 42716;

	class NeutralResourcesLanguageAttribute : public ::System::Attribute
	{
	public:
		::System::String* _CultureName_k__BackingField; // 0x10
		::System::Resources::UltimateResourceFallbackLocation _Location_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* F78EA48D3C87A911)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE__CTOR_OFFSET))(this, F78EA48D3C87A911);
		}

		::System::String* get_CultureName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_CULTURENAME_OFFSET))(this);
		}

		::System::Resources::UltimateResourceFallbackLocation get_Location()
		{
			return ((::System::Resources::UltimateResourceFallbackLocation(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_LOCATION_OFFSET))(this);
		}
	};
}
