#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Reflection { class MemberInfo; }

#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD587180)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS12_0__GETMEMBERS_HELPER_B__0_OFFSET UNITYSDK_OFFSET(0xD587190)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int TypeFactory_TypeInfoWrapper___c__DisplayClass12_0_TypeDefinitionIndex = 40974;

	class TypeFactory_TypeInfoWrapper___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::String*>* processedProperties; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetMembers_Helper_b__0(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER___C__DISPLAYCLASS12_0__GETMEMBERS_HELPER_B__0_OFFSET))(this, E5FB7B2459A7C620);
		}
	};
}
