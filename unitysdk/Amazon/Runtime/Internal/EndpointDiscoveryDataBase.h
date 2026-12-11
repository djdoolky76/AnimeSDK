#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_GET_IDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xD64D100)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_GET_REQUIRED_OFFSET UNITYSDK_OFFSET(0xD64D120)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_SET_IDENTIFIERS_OFFSET UNITYSDK_OFFSET(0xD64D0F0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_SET_REQUIRED_OFFSET UNITYSDK_OFFSET(0xD64D110)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E0A40)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryDataBase_TypeDefinitionIndex = 41537;

	class EndpointDiscoveryDataBase : public ::System::Object
	{
	public:
		::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* _identifiers; // 0x10
		::System::Boolean _required; // 0x18

		::System::Void _ctor(::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE__CTOR_OFFSET))(this, EC6A00F258705E4E);
		}

		::System::Void set_Identifiers(::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_SET_IDENTIFIERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* get_Identifiers()
		{
			return ((::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_GET_IDENTIFIERS_OFFSET))(this);
		}

		::System::Void set_Required(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_SET_REQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Required()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATABASE_GET_REQUIRED_OFFSET))(this);
		}
	};
}
