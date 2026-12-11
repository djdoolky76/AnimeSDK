#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CompressionEncodingAlgorithm.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/Amazon/Runtime/SignatureVersion.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Endpoints { class IPropertyBag; }
namespace Amazon::Runtime::Internal { class ParameterCollection; }
namespace Amazon::Runtime::Internal::Auth { class AWS4SigningResult; }
namespace Amazon::Runtime::Internal::Auth { class AWS4aSigningResult; }
namespace Amazon::Runtime::Internal::Util { class ChecksumData; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDPATHRESOURCE_OFFSET UNITYSDK_OFFSET(0xD575B30)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDSUBRESOURCE_1_OFFSET UNITYSDK_OFFSET(0xD576270)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDSUBRESOURCE_OFFSET UNITYSDK_OFFSET(0xD575D00)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_COMPUTECONTENTSTREAMHASH_OFFSET UNITYSDK_OFFSET(0xD575DD0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GETHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD574FD0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ALTERNATEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD576560)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AUTHENTICATIONREGION_OFFSET UNITYSDK_OFFSET(0xD5761F0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AWS4ASIGNERRESULT_OFFSET UNITYSDK_OFFSET(0xD576250)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AWS4SIGNERRESULT_OFFSET UNITYSDK_OFFSET(0xD575CE0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CANONICALRESOURCEPREFIX_OFFSET UNITYSDK_OFFSET(0xD575CD0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CANONICALRESOURCE_OFFSET UNITYSDK_OFFSET(0xD5760D0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CHECKSUMDATA_OFFSET UNITYSDK_OFFSET(0xD5760C0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_COMPRESSIONALGORITHM_OFFSET UNITYSDK_OFFSET(0xD575B10)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CONTENTSTREAM_OFFSET UNITYSDK_OFFSET(0xD575CC0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD575C10)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_DETERMINEDSIGNINGREGION_OFFSET UNITYSDK_OFFSET(0xD575C00)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_DISABLEPAYLOADSIGNING_OFFSET UNITYSDK_OFFSET(0xD576570)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ENDPOINTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD576260)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD575110)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD575580)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HOSTPREFIX_OFFSET UNITYSDK_OFFSET(0xD576190)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HTTPMETHOD_OFFSET UNITYSDK_OFFSET(0xD576540)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_MARSHALLERVERSION_OFFSET UNITYSDK_OFFSET(0xD575B20)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ORIGINALREQUEST_OFFSET UNITYSDK_OFFSET(0xD576210)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ORIGINALSTREAMPOSITION_OFFSET UNITYSDK_OFFSET(0xD575CB0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_OVERRIDESIGNINGSERVICENAME_OFFSET UNITYSDK_OFFSET(0xD575530)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PARAMETERCOLLECTION_OFFSET UNITYSDK_OFFSET(0xD575540)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD575CA0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PATHRESOURCES_OFFSET UNITYSDK_OFFSET(0xD575C70)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_REQUESTNAME_OFFSET UNITYSDK_OFFSET(0xD5750F0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_RESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xD5760A0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SELECTEDCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD576240)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SERVICENAME_OFFSET UNITYSDK_OFFSET(0xD5750E0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SETCONTENTFROMPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5761E0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD574FC0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SIGNEDAT_OFFSET UNITYSDK_OFFSET(0xD5750D0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SUBRESOURCES_OFFSET UNITYSDK_OFFSET(0xD5760B0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SUPPRESS404EXCEPTIONS_OFFSET UNITYSDK_OFFSET(0xD576530)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_TRAILINGHEADERS_OFFSET UNITYSDK_OFFSET(0xD575C80)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USECHUNKENCODING_OFFSET UNITYSDK_OFFSET(0xD575C60)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USEDOUBLEENCODING_OFFSET UNITYSDK_OFFSET(0xD576550)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USEQUERYSTRING_OFFSET UNITYSDK_OFFSET(0xD5760E0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD576200)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_HASREQUESTBODY_OFFSET UNITYSDK_OFFSET(0xD575120)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ISREQUESTSTREAMREWINDABLE_OFFSET UNITYSDK_OFFSET(0xD5765B0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_MAYCONTAINREQUESTBODY_OFFSET UNITYSDK_OFFSET(0xD576330)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ALTERNATEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD575C20)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AUTHENTICATIONREGION_OFFSET UNITYSDK_OFFSET(0xD575C90)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AWS4ASIGNERRESULT_OFFSET UNITYSDK_OFFSET(0xD576220)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AWS4SIGNERRESULT_OFFSET UNITYSDK_OFFSET(0xD5761C0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CANONICALRESOURCEPREFIX_OFFSET UNITYSDK_OFFSET(0xD575560)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CANONICALRESOURCE_OFFSET UNITYSDK_OFFSET(0xD5761D0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CHECKSUMDATA_OFFSET UNITYSDK_OFFSET(0xD575100)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_COMPRESSIONALGORITHM_OFFSET UNITYSDK_OFFSET(0xD576090)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CONTENTSTREAM_OFFSET UNITYSDK_OFFSET(0xD576020)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD576580)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_DETERMINEDSIGNINGREGION_OFFSET UNITYSDK_OFFSET(0xD575C40)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_DISABLEPAYLOADSIGNING_OFFSET UNITYSDK_OFFSET(0xD575B00)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ENDPOINTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD5750B0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD575550)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_HOSTPREFIX_OFFSET UNITYSDK_OFFSET(0xD576180)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_HTTPMETHOD_OFFSET UNITYSDK_OFFSET(0xD5765A0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_MARSHALLERVERSION_OFFSET UNITYSDK_OFFSET(0xD575AF0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ORIGINALSTREAMPOSITION_OFFSET UNITYSDK_OFFSET(0xD5765F0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_OVERRIDESIGNINGSERVICENAME_OFFSET UNITYSDK_OFFSET(0xD576230)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_RESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xD575CF0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SELECTEDCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD575C50)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SETCONTENTFROMPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5761A0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SIGNATUREVERSION_OFFSET UNITYSDK_OFFSET(0xD575570)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SIGNEDAT_OFFSET UNITYSDK_OFFSET(0xD575C30)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SUPPRESS404EXCEPTIONS_OFFSET UNITYSDK_OFFSET(0xD5761B0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USECHUNKENCODING_OFFSET UNITYSDK_OFFSET(0xD5750C0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USEDOUBLEENCODING_OFFSET UNITYSDK_OFFSET(0xD576590)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USEQUERYSTRING_OFFSET UNITYSDK_OFFSET(0xD576520)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USESIGV4_OFFSET UNITYSDK_OFFSET(0xD575A50)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD575590)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultRequest_TypeDefinitionIndex = 40922;

	class DefaultRequest : public ::System::Object
	{
	public:
		::System::String* resourcePath; // 0x10
		::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* _AWS4aSignerResult_k__BackingField; // 0x18
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* pathResources; // 0x20
		::System::IO::Stream* contentStream; // 0x28
		::System::String* _OverrideSigningServiceName_k__BackingField; // 0x30
		::System::String* _AuthenticationRegion_k__BackingField; // 0x38
		::System::String* requestName; // 0x40
		::System::String* httpMethod; // 0x48
		::System::String* _DeterminedSigningRegion_k__BackingField; // 0x50
		::Amazon::RegionEndpoint* alternateRegion; // 0x58
		::Il2CppArray<::System::Byte>* content; // 0x60
		::System::String* _CanonicalResourcePrefix_k__BackingField; // 0x68
		::System::String* canonicalResource; // 0x70
		::System::Uri* endpoint; // 0x78
		::System::String* contentStreamHash; // 0x80
		::System::String* serviceName; // 0x88
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* headers; // 0x90
		::Amazon::Runtime::Internal::Auth::AWS4SigningResult* _AWS4SignerResult_k__BackingField; // 0x98
		::Amazon::Runtime::Internal::ParameterCollection* parametersCollection; // 0xA0
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* trailingHeaders; // 0xA8
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* subResources; // 0xB0
		::Amazon::Runtime::Internal::Util::ChecksumData* _ChecksumData_k__BackingField; // 0xB8
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* parametersFacade; // 0xC0
		::System::String* _HostPrefix_k__BackingField; // 0xC8
		::Amazon::Runtime::AmazonWebServiceRequest* originalRequest; // 0xD0
		::Amazon::Runtime::Endpoints::IPropertyBag* _EndpointAttributes_k__BackingField; // 0xD8
		::System::Nullable_1<::System::DateTime> signedAt; // 0xE0
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::SignatureVersion _SignatureVersion_k__BackingField; // 0xF0
		::Amazon::Runtime::CoreChecksumAlgorithm _SelectedChecksum_k__BackingField; // 0xF4
		::System::Boolean _SetContentFromParameters_k__BackingField; // 0xF8
		::System::Boolean _Suppress404Exceptions_k__BackingField; // 0xF9
		::System::Nullable_1<::System::Boolean> _DisablePayloadSigning_k__BackingField; // 0xFA
		::System::Int32 marshallerVersion; // 0xFC
		::System::Int64 originalStreamLength; // 0x100
		::System::Boolean useQueryString; // 0x108
		::System::Boolean _UseDoubleEncoding_k__BackingField; // 0x109
		::System::Boolean _UseChunkEncoding_k__BackingField; // 0x10A
		::System::Byte _padding1[0x1];
		::Amazon::Runtime::CompressionEncodingAlgorithm _CompressionAlgorithm_k__BackingField; // 0x10C

		::System::Void _ctor(::Amazon::Runtime::AmazonWebServiceRequest* F57FC2D4DBE7DE61, ::System::String* A82FD81F40A7B5D8)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, A82FD81F40A7B5D8);
		}

		::Amazon::Runtime::SignatureVersion get_SignatureVersion()
		{
			return ((::Amazon::Runtime::SignatureVersion(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SIGNATUREVERSION_OFFSET))(this);
		}

		::System::String* GetHeaderValue(::System::String* F829B8B92D1D919C)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GETHEADERVALUE_OFFSET))(this, F829B8B92D1D919C);
		}

		::System::Void set_EndpointAttributes(::Amazon::Runtime::Endpoints::IPropertyBag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Endpoints::IPropertyBag*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ENDPOINTATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseChunkEncoding(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USECHUNKENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::DateTime> get_SignedAt()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SIGNEDAT_OFFSET))(this);
		}

		::System::String* get_ServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SERVICENAME_OFFSET))(this);
		}

		::System::String* get_RequestName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_REQUESTNAME_OFFSET))(this);
		}

		::System::Void set_ChecksumData(::Amazon::Runtime::Internal::Util::ChecksumData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ChecksumData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CHECKSUMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_Endpoint()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ENDPOINT_OFFSET))(this);
		}

		::System::Boolean HasRequestBody()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_HASREQUESTBODY_OFFSET))(this);
		}

		::System::String* get_OverrideSigningServiceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_OVERRIDESIGNINGSERVICENAME_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::ParameterCollection* get_ParameterCollection()
		{
			return ((::Amazon::Runtime::Internal::ParameterCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PARAMETERCOLLECTION_OFFSET))(this);
		}

		::System::Void set_Endpoint(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CanonicalResourcePrefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CANONICALRESOURCEPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SignatureVersion(::Amazon::Runtime::SignatureVersion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::SignatureVersion))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SIGNATUREVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Headers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HEADERS_OFFSET))(this);
		}

		::System::Void set_MarshallerVersion(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_MARSHALLERVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisablePayloadSigning(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_DISABLEPAYLOADSIGNING_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::CompressionEncodingAlgorithm get_CompressionAlgorithm()
		{
			return ((::Amazon::Runtime::CompressionEncodingAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_COMPRESSIONALGORITHM_OFFSET))(this);
		}

		::System::Int32 get_MarshallerVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_MARSHALLERVERSION_OFFSET))(this);
		}

		::System::Void AddPathResource(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDPATHRESOURCE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::String* get_DeterminedSigningRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_DETERMINEDSIGNINGREGION_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Content()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CONTENT_OFFSET))(this);
		}

		::System::Void set_AlternateEndpoint(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ALTERNATEENDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SignedAt(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SIGNEDAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeterminedSigningRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_DETERMINEDSIGNINGREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelectedChecksum(::Amazon::Runtime::CoreChecksumAlgorithm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SELECTEDCHECKSUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseChunkEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USECHUNKENCODING_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_PathResources()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PATHRESOURCES_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_TrailingHeaders()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_TRAILINGHEADERS_OFFSET))(this);
		}

		::System::Void set_AuthenticationRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AUTHENTICATIONREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Parameters()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Int64 get_OriginalStreamPosition()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ORIGINALSTREAMPOSITION_OFFSET))(this);
		}

		::System::IO::Stream* get_ContentStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CONTENTSTREAM_OFFSET))(this);
		}

		::System::String* get_CanonicalResourcePrefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CANONICALRESOURCEPREFIX_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AWS4SigningResult* get_AWS4SignerResult()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AWS4SIGNERRESULT_OFFSET))(this);
		}

		::System::Void set_ResourcePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_RESOURCEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddSubResource(::System::String* EBBF3FF00EC25B92, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDSUBRESOURCE_OFFSET))(this, EBBF3FF00EC25B92, E195662459BB85EA);
		}

		::System::String* ComputeContentStreamHash()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_COMPUTECONTENTSTREAMHASH_OFFSET))(this);
		}

		::System::Void set_ContentStream(::System::IO::Stream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CONTENTSTREAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CompressionAlgorithm(::Amazon::Runtime::CompressionEncodingAlgorithm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CompressionEncodingAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_COMPRESSIONALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ResourcePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_RESOURCEPATH_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_SubResources()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SUBRESOURCES_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Util::ChecksumData* get_ChecksumData()
		{
			return ((::Amazon::Runtime::Internal::Util::ChecksumData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CHECKSUMDATA_OFFSET))(this);
		}

		::System::String* get_CanonicalResource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_CANONICALRESOURCE_OFFSET))(this);
		}

		::System::Boolean get_UseQueryString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USEQUERYSTRING_OFFSET))(this);
		}

		::System::Void set_HostPrefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_HOSTPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_HostPrefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HOSTPREFIX_OFFSET))(this);
		}

		::System::Void set_SetContentFromParameters(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SETCONTENTFROMPARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Suppress404Exceptions(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_SUPPRESS404EXCEPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AWS4SignerResult(::Amazon::Runtime::Internal::Auth::AWS4SigningResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AWS4SigningResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AWS4SIGNERRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CanonicalResource(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CANONICALRESOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SetContentFromParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SETCONTENTFROMPARAMETERS_OFFSET))(this);
		}

		::System::String* get_AuthenticationRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AUTHENTICATIONREGION_OFFSET))(this);
		}

		::System::Boolean get_UseSigV4()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USESIGV4_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_OriginalRequest()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ORIGINALREQUEST_OFFSET))(this);
		}

		::System::Void set_AWS4aSignerResult(::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_AWS4ASIGNERRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverrideSigningServiceName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_OVERRIDESIGNINGSERVICENAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::CoreChecksumAlgorithm get_SelectedChecksum()
		{
			return ((::Amazon::Runtime::CoreChecksumAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SELECTEDCHECKSUM_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* get_AWS4aSignerResult()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_AWS4ASIGNERRESULT_OFFSET))(this);
		}

		::Amazon::Runtime::Endpoints::IPropertyBag* get_EndpointAttributes()
		{
			return ((::Amazon::Runtime::Endpoints::IPropertyBag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ENDPOINTATTRIBUTES_OFFSET))(this);
		}

		::System::Void AddSubResource_1(::System::String* EBBF3FF00EC25B92)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ADDSUBRESOURCE_1_OFFSET))(this, EBBF3FF00EC25B92);
		}

		::System::Boolean MayContainRequestBody()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_MAYCONTAINREQUESTBODY_OFFSET))(this);
		}

		::System::Void set_UseQueryString(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USEQUERYSTRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Suppress404Exceptions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_SUPPRESS404EXCEPTIONS_OFFSET))(this);
		}

		::System::String* get_HttpMethod()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_HTTPMETHOD_OFFSET))(this);
		}

		::System::Boolean get_UseDoubleEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_USEDOUBLEENCODING_OFFSET))(this);
		}

		::Amazon::RegionEndpoint* get_AlternateEndpoint()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_ALTERNATEENDPOINT_OFFSET))(this);
		}

		::System::Nullable_1<::System::Boolean> get_DisablePayloadSigning()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_GET_DISABLEPAYLOADSIGNING_OFFSET))(this);
		}

		::System::Void set_Content(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseDoubleEncoding(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USEDOUBLEENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseSigV4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_USESIGV4_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HttpMethod(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_HTTPMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsRequestStreamRewindable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_ISREQUESTSTREAMREWINDABLE_OFFSET))(this);
		}

		::System::Void set_OriginalStreamPosition(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST_SET_ORIGINALSTREAMPOSITION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
