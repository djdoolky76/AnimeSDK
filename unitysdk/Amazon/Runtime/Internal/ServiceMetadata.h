#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA_GET_OPERATIONNAMEMAPPING_OFFSET UNITYSDK_OFFSET(0xD613170)
#define AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA_GET_SERVICEID_OFFSET UNITYSDK_OFFSET(0xD613160)
#define AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD613100)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ServiceMetadata_TypeDefinitionIndex = 41379;

	class ServiceMetadata : public ::System::Object
	{
	public:
		::System::String* _ServiceId_k__BackingField; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _OperationNameMapping_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA__CTOR_OFFSET))(this);
		}

		::System::String* get_ServiceId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA_GET_SERVICEID_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_OperationNameMapping()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICEMETADATA_GET_OPERATIONNAMEMAPPING_OFFSET))(this);
		}
	};
}
