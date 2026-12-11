#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumResponseBehavior.h"
#include "unitysdk/Amazon/Runtime/SignatureVersion.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class RequestEventArgs; }
namespace Amazon::Runtime { class RequestEventHandler; }
namespace Amazon::Runtime { class StreamTransferProgressArgs; }
namespace Amazon::Runtime::Internal::Auth { class AbstractAWSSigner; }
namespace System { class String; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_ADD_BEFOREREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0xD651920)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_ADDBEFOREREQUESTHANDLER_OFFSET UNITYSDK_OFFSET(0xD651910)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_REQUESTSTATE_OFFSET UNITYSDK_OFFSET(0xD651E30)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD651A70)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_STREAMUPLOADPROGRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xD651D60)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD651AA0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_REMOVEBEFOREREQUESTHANDLER_OFFSET UNITYSDK_OFFSET(0xD651A60)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD651D50)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_STREAMUPLOADPROGRESSCALLBACK_OFFSET UNITYSDK_OFFSET(0xD651E20)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD651BF0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_CREATESIGNER_OFFSET UNITYSDK_OFFSET(0xD651BE0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_FIREBEFOREREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0xD651A80)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETEXPECT100CONTINUE_OFFSET UNITYSDK_OFFSET(0xD605870)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETINCLUDESHA256HEADER_OFFSET UNITYSDK_OFFSET(0xD651D70)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETSIGNER_OFFSET UNITYSDK_OFFSET(0xD651EA0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_CHECKSUMRESPONSEALGORITHMS_OFFSET UNITYSDK_OFFSET(0xD651D90)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_CORECHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD651A50)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_EXPECT100CONTINUE_OFFSET UNITYSDK_OFFSET(0xD651E10)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_INCLUDESHA256HEADER_OFFSET UNITYSDK_OFFSET(0xD651EC0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_USERAGENTADDITION_OFFSET UNITYSDK_OFFSET(0xD651ED0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD651B40)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_REMOVE_BEFOREREQUESTEVENT_OFFSET UNITYSDK_OFFSET(0xD6517E0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_CORECHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD651F10)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_USERAGENTADDITION_OFFSET UNITYSDK_OFFSET(0xD651F00)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD651CA0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD651EE0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonWebServiceRequest_TypeDefinitionIndex = 41563;

	class AmazonWebServiceRequest : public ::System::Object
	{
	public:
		::System::String* _UserAgentAddition_k__BackingField; // 0x10
		::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* _Amazon_Runtime_Internal_IAmazonWebServiceRequest_StreamUploadProgressCallback_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* requestState; // 0x20
		::Amazon::Runtime::RequestEventHandler* mBeforeRequestEvent; // 0x28
		::System::Object* _lock; // 0x30
		::Amazon::Runtime::SignatureVersion _Amazon_Runtime_Internal_IAmazonWebServiceRequest_SignatureVersion_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void remove_BeforeRequestEvent(::Amazon::Runtime::RequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_REMOVE_BEFOREREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Amazon_Runtime_Internal_IAmazonWebServiceRequest_AddBeforeRequestHandler(::Amazon::Runtime::RequestEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_ADDBEFOREREQUESTHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::Amazon::Runtime::CoreChecksumResponseBehavior get_CoreChecksumMode()
		{
			return ((::Amazon::Runtime::CoreChecksumResponseBehavior(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_CORECHECKSUMMODE_OFFSET))(this);
		}

		::System::Void Amazon_Runtime_Internal_IAmazonWebServiceRequest_RemoveBeforeRequestHandler(::Amazon::Runtime::RequestEventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_REMOVEBEFOREREQUESTHANDLER_OFFSET))(this, FB24A3D5CE80D662);
		}

		::Amazon::Runtime::SignatureVersion Amazon_Runtime_Internal_IAmazonWebServiceRequest_get_SignatureVersion()
		{
			return ((::Amazon::Runtime::SignatureVersion(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_SIGNATUREVERSION_OFFSET))(this);
		}

		::System::Void FireBeforeRequestEvent(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::RequestEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::RequestEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_FIREBEFOREREQUESTEVENT_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Boolean Amazon_Runtime_Internal_IAmazonWebServiceRequest_get_UseSigV4()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_USESIGV4_OFFSET))(this);
		}

		::System::Void add_BeforeRequestEvent(::Amazon::Runtime::RequestEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_ADD_BEFOREREQUESTEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* CreateSigner()
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_CREATESIGNER_OFFSET))(this);
		}

		::System::Void Amazon_Runtime_Internal_IAmazonWebServiceRequest_set_UseSigV4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_USESIGV4_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseSigV4()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_USESIGV4_OFFSET))(this);
		}

		::System::Void Amazon_Runtime_Internal_IAmazonWebServiceRequest_set_SignatureVersion(::Amazon::Runtime::SignatureVersion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SignatureVersion))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_SIGNATUREVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* Amazon_Runtime_Internal_IAmazonWebServiceRequest_get_StreamUploadProgressCallback()
		{
			return ((::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_STREAMUPLOADPROGRESSCALLBACK_OFFSET))(this);
		}

		::System::Boolean GetIncludeSHA256Header()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETINCLUDESHA256HEADER_OFFSET))(this);
		}

		::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>* get_ChecksumResponseAlgorithms()
		{
			return ((::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_CHECKSUMRESPONSEALGORITHMS_OFFSET))(this);
		}

		::System::Boolean get_Expect100Continue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_EXPECT100CONTINUE_OFFSET))(this);
		}

		::System::Void Amazon_Runtime_Internal_IAmazonWebServiceRequest_set_StreamUploadProgressCallback(::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_SET_STREAMUPLOADPROGRESSCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* Amazon_Runtime_Internal_IAmazonWebServiceRequest_get_RequestState()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_AMAZON_RUNTIME_INTERNAL_IAMAZONWEBSERVICEREQUEST_GET_REQUESTSTATE_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* GetSigner()
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETSIGNER_OFFSET))(this);
		}

		::System::Boolean get_IncludeSHA256Header()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_INCLUDESHA256HEADER_OFFSET))(this);
		}

		::System::Boolean GetExpect100Continue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GETEXPECT100CONTINUE_OFFSET))(this);
		}

		::System::String* get_UserAgentAddition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_GET_USERAGENTADDITION_OFFSET))(this);
		}

		::System::Void set_UserAgentAddition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_USERAGENTADDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CoreChecksumMode(::Amazon::Runtime::CoreChecksumResponseBehavior E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CoreChecksumResponseBehavior))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_CORECHECKSUMMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseSigV4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICEREQUEST_SET_USESIGV4_OFFSET))(this, E195662459BB85EA);
		}
	};
}
