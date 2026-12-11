#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD5864F0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS4_0__GETINTERFACE_B__0_OFFSET UNITYSDK_OFFSET(0xD587210)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int TypeFactory_TypeInfoWrapper___c__DisplayClass4_0_TypeDefinitionIndex = 40975;

	class TypeFactory_TypeInfoWrapper___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::String* name; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetInterface_b__0(::System::Type* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS4_0__GETINTERFACE_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
