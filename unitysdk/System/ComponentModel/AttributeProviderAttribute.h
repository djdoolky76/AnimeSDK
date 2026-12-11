#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x14A8D490)
#define SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x14A8D480)
#define SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A8D530)
#define SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A8D5A0)
#define SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8D4A0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int AttributeProviderAttribute_TypeDefinitionIndex = 50315;

	class AttributeProviderAttribute : public ::System::Attribute
	{
	public:
		::System::String* _TypeName_k__BackingField; // 0x10
		::System::String* _PropertyName_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* F4332CE61B24CE2F, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_OFFSET))(this, F4332CE61B24CE2F, B2CD6F0768FA5797);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_2(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE__CTOR_2_OFFSET))(this, F4332CE61B24CE2F);
		}

		::System::String* get_TypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE_GET_TYPENAME_OFFSET))(this);
		}

		::System::String* get_PropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_ATTRIBUTEPROVIDERATTRIBUTE_GET_PROPERTYNAME_OFFSET))(this);
		}
	};
}
