#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ChecksumValidationStatus.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_RUNTIME_RESPONSEMETADATA_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD61AE70)
#define AMAZON_RUNTIME_RESPONSEMETADATA_GET_CHECKSUMVALIDATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD61AE50)
#define AMAZON_RUNTIME_RESPONSEMETADATA_GET_METADATA_OFFSET UNITYSDK_OFFSET(0xD61AE90)
#define AMAZON_RUNTIME_RESPONSEMETADATA_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD61AE60)
#define AMAZON_RUNTIME_RESPONSEMETADATA_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD61AE80)
#define AMAZON_RUNTIME_RESPONSEMETADATA_SET_CHECKSUMVALIDATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD61AF10)
#define AMAZON_RUNTIME_RESPONSEMETADATA_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD61AF00)
#define AMAZON_RUNTIME_RESPONSEMETADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD612860)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ResponseMetadata_TypeDefinitionIndex = 41415;

	class ResponseMetadata : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _metadata; // 0x10
		::System::String* requestIdField; // 0x18
		::Amazon::Runtime::ChecksumValidationStatus _ChecksumValidationStatus_k__BackingField; // 0x20
		::Amazon::Runtime::CoreChecksumAlgorithm _ChecksumAlgorithm_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::ChecksumValidationStatus get_ChecksumValidationStatus()
		{
			return ((::Amazon::Runtime::ChecksumValidationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_GET_CHECKSUMVALIDATIONSTATUS_OFFSET))(this);
		}

		::System::String* get_RequestId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_GET_REQUESTID_OFFSET))(this);
		}

		::Amazon::Runtime::CoreChecksumAlgorithm get_ChecksumAlgorithm()
		{
			return ((::Amazon::Runtime::CoreChecksumAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::Runtime::CoreChecksumAlgorithm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Metadata()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_GET_METADATA_OFFSET))(this);
		}

		::System::Void set_RequestId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_SET_REQUESTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumValidationStatus(::Amazon::Runtime::ChecksumValidationStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ChecksumValidationStatus))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RESPONSEMETADATA_SET_CHECKSUMVALIDATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
