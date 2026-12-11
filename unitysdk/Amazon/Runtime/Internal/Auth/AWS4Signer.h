#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"
#include "unitysdk/Amazon/Runtime/SigningAlgorithm.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class AWS4SigningResult; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEHEADERNAMES_OFFSET UNITYSDK_OFFSET(0xD57D680)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEHEADERS_OFFSET UNITYSDK_OFFSET(0xD592860)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_1_OFFSET UNITYSDK_OFFSET(0xD57E700)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_2_OFFSET UNITYSDK_OFFSET(0xD5941D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_3_OFFSET UNITYSDK_OFFSET(0xD5963B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD593D90)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUESTHELPER_OFFSET UNITYSDK_OFFSET(0xD5925D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD57E750)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_2_OFFSET UNITYSDK_OFFSET(0xD594DB0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_OFFSET UNITYSDK_OFFSET(0xD594C80)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CLEANHEADERS_OFFSET UNITYSDK_OFFSET(0xD595770)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPOSESIGNINGKEY_OFFSET UNITYSDK_OFFSET(0xD5952B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEHASH_1_OFFSET UNITYSDK_OFFSET(0xD5951D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEHASH_OFFSET UNITYSDK_OFFSET(0xD5921B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEKEYEDHASH_1_OFFSET UNITYSDK_OFFSET(0xD5962A0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEKEYEDHASH_OFFSET UNITYSDK_OFFSET(0xD594910)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_1_OFFSET UNITYSDK_OFFSET(0xD57E7D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_2_OFFSET UNITYSDK_OFFSET(0xD596760)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_OFFSET UNITYSDK_OFFSET(0xD592510)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_DETERMINESERVICE_OFFSET UNITYSDK_OFFSET(0xD596110)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_DETERMINESIGNINGREGION_OFFSET UNITYSDK_OFFSET(0xD57CC80)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_FORMATDATETIME_OFFSET UNITYSDK_OFFSET(0xD57E680)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GETPARAMETERSTOCANONICALIZE_OFFSET UNITYSDK_OFFSET(0xD57DA40)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD5963A0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GET_SIGNPAYLOAD_OFFSET UNITYSDK_OFFSET(0xD594A30)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_INITIALIZEHEADERS_1_OFFSET UNITYSDK_OFFSET(0xD595AD0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_INITIALIZEHEADERS_OFFSET UNITYSDK_OFFSET(0xD595A30)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETCONTENTENCODINGHEADER_OFFSET UNITYSDK_OFFSET(0xD5922C0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETPAYLOADSIGNATUREHEADER_OFFSET UNITYSDK_OFFSET(0xD595DA0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETREQUESTBODYHASH_1_OFFSET UNITYSDK_OFFSET(0xD592CB0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETREQUESTBODYHASH_OFFSET UNITYSDK_OFFSET(0xD592C50)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETXAMZTRAILERHEADER_OFFSET UNITYSDK_OFFSET(0xD594E70)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SET_SIGNPAYLOAD_OFFSET UNITYSDK_OFFSET(0xD5952A0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNBLOB_1_OFFSET UNITYSDK_OFFSET(0xD594B20)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNBLOB_OFFSET UNITYSDK_OFFSET(0xD594A40)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD58A8D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD5965D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD595180)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SORTANDPRUNEHEADERS_OFFSET UNITYSDK_OFFSET(0xD57D1F0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_VALIDATEREQUEST_OFFSET UNITYSDK_OFFSET(0xD594700)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD596400)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD57B550)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD594C50)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4Signer_TypeDefinitionIndex = 41033;

	class AWS4Signer : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_TerminatorBytes()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer_TypeDefinitionIndex)->GetStaticField(0x1200, 2);
		}
		static ::System::Collections::Generic::IEnumerable_1<::System::String*>** StaticGet__headersToIgnoreWhenSigning()
		{
			return (::System::Collections::Generic::IEnumerable_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer_TypeDefinitionIndex)->GetStaticField(0x1208, 2);
		}
		// static const ::System::String* Scheme; // 0x0
		// static const ::System::String* Algorithm; // 0x0
		// static const ::System::String* Sigv4aAlgorithm; // 0x0
		// static const ::System::String* AWS4AlgorithmTag; // 0x0
		// static const ::System::String* AWS4aAlgorithmTag; // 0x0
		// static const ::System::String* Terminator; // 0x0
		// static const ::System::String* Credential; // 0x0
		// static const ::System::String* SignedHeaders; // 0x0
		// static const ::System::String* Signature; // 0x0
		// static const ::System::String* EmptyBodySha256; // 0x0
		// static const ::System::String* StreamingBodySha256; // 0x0
		// static const ::System::String* StreamingBodySha256WithTrailer; // 0x0
		// static const ::System::String* V4aStreamingBodySha256; // 0x0
		// static const ::System::String* V4aStreamingBodySha256WithTrailer; // 0x0
		// static const ::System::String* AWSChunkedEncoding; // 0x0
		// static const ::System::String* UnsignedPayload; // 0x0
		// static const ::System::String* UnsignedPayloadWithTrailer; // 0x0
		// static const ::Amazon::Runtime::SigningAlgorithm SignerAlgorithm = 0x1; // 0x0
		::System::Boolean _SignPayload_k__BackingField; // 0x30

		::System::Void _ctor(::System::Boolean B2E7EF6A745290F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CTOR_OFFSET))(this, B2E7EF6A745290F9);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::System::Byte>* ComputeHash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEHASH_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::Void SetContentEncodingHeader(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETCONTENTENCODINGHEADER_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::Amazon::Runtime::Internal::Auth::AWS4SigningResult* ComputeSignature(::System::String* EF4EB26ECFC36041, ::System::String* F1077A1799F60F42, ::System::String* A222199C001ABD4D, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A174301A42554A98, ::System::String* A5931D378F05485D, ::System::String* F174C728FD3FE11A)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::System::String*, ::System::String*, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_OFFSET))(EF4EB26ECFC36041, F1077A1799F60F42, A222199C001ABD4D, A8CBB4A2B11AECC5, A174301A42554A98, A5931D378F05485D, F174C728FD3FE11A);
		}

		static ::System::String* CanonicalizeRequestHelper(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::String* F86064830A49E42B, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1B82E49E19C2FC5, ::System::String* AFB697A4E5A40FC5, ::System::String* A29F7B531C64BC3D, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3, ::System::Boolean A5728FB4A2D590BC)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUESTHELPER_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, F86064830A49E42B, E1B82E49E19C2FC5, AFB697A4E5A40FC5, A29F7B531C64BC3D, B4C629E4AFBFA4C3, A5728FB4A2D590BC);
		}

		static ::System::String* SetRequestBodyHash(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* FC4F8F153658A5B5, ::System::Int32 E8FA70315BF1E668)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETREQUESTBODYHASH_OFFSET))(F57FC2D4DBE7DE61, FC4F8F153658A5B5, E8FA70315BF1E668);
		}

		static ::System::String* CanonicalizeQueryParameters(::System::String* F9B6612179DEDBF3, ::System::Boolean A03F1EDEDDF74E5D)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_OFFSET))(F9B6612179DEDBF3, A03F1EDEDDF74E5D);
		}

		static ::System::String* CanonicalizeHeaders(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* E1B82E49E19C2FC5)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEHEADERS_OFFSET))(E1B82E49E19C2FC5);
		}

		static ::System::Void ValidateRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_VALIDATEREQUEST_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::Il2CppArray<::System::Byte>* ComputeKeyedHash(::Amazon::Runtime::SigningAlgorithm FFE812552551527F, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Amazon::Runtime::SigningAlgorithm, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEKEYEDHASH_OFFSET))(FFE812552551527F, A4976DFCF4542F84, AB86B43DFE29D347);
		}

		::System::Boolean get_SignPayload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GET_SIGNPAYLOAD_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* SignBlob(::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::System::String* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNBLOB_OFFSET))(A4976DFCF4542F84, AB86B43DFE29D347);
		}

		static ::System::String* DetermineSigningRegion(::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::System::String* A82FD81F40A7B5D8, ::Amazon::RegionEndpoint* E41BB096F8F9E2F7, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*, ::System::String*, ::Amazon::RegionEndpoint*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_DETERMINESIGNINGREGION_OFFSET))(B2996F6881157A80, A82FD81F40A7B5D8, E41BB096F8F9E2F7, F57FC2D4DBE7DE61);
		}

		static ::System::String* CanonicalizeRequest(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::String* F86064830A49E42B, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1B82E49E19C2FC5, ::System::String* AFB697A4E5A40FC5, ::System::String* A29F7B531C64BC3D)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, F86064830A49E42B, E1B82E49E19C2FC5, AFB697A4E5A40FC5, A29F7B531C64BC3D);
		}

		static ::System::String* CanonicalizeQueryParameters_1(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_1_OFFSET))(ADEAA7EFA6EC9F9F);
		}

		static ::System::Void SetXAmzTrailerHeader(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETXAMZTRAILERHEADER_OFFSET))(F08A4B5855D50CFE, FA591E5FC37C3B6A);
		}

		static ::System::String* FormatDateTime(::System::DateTime BD42F009B59E4028, ::System::String* E5F8F44F1F5A93C9)
		{
			return ((::System::String*(*)(::System::DateTime, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_FORMATDATETIME_OFFSET))(BD42F009B59E4028, E5F8F44F1F5A93C9);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		static ::Il2CppArray<::System::Byte>* ComputeHash_1(::System::String* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEHASH_1_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::String* CanonicalizeRequest_1(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::String* F86064830A49E42B, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1B82E49E19C2FC5, ::System::String* AFB697A4E5A40FC5, ::System::String* A29F7B531C64BC3D, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3, ::System::Boolean A5728FB4A2D590BC)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_1_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, F86064830A49E42B, E1B82E49E19C2FC5, AFB697A4E5A40FC5, A29F7B531C64BC3D, B4C629E4AFBFA4C3, A5728FB4A2D590BC);
		}

		static ::System::String* CanonicalizeQueryParameters_2(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* ADEAA7EFA6EC9F9F, ::System::Boolean A03F1EDEDDF74E5D)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_2_OFFSET))(ADEAA7EFA6EC9F9F, A03F1EDEDDF74E5D);
		}

		::System::Void set_SignPayload(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SET_SIGNPAYLOAD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* CanonicalizeRequest_2(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::String* F86064830A49E42B, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E1B82E49E19C2FC5, ::System::String* AFB697A4E5A40FC5, ::System::String* A29F7B531C64BC3D, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEREQUEST_2_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, F86064830A49E42B, E1B82E49E19C2FC5, AFB697A4E5A40FC5, A29F7B531C64BC3D, B4C629E4AFBFA4C3);
		}

		static ::Il2CppArray<::System::Byte>* SignBlob_1(::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNBLOB_1_OFFSET))(A4976DFCF4542F84, AB86B43DFE29D347);
		}

		static ::Il2CppArray<::System::Byte>* ComposeSigningKey(::System::String* F1077A1799F60F42, ::System::String* A222199C001ABD4D, ::System::String* E32D26B02A17383A, ::System::String* A174301A42554A98)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPOSESIGNINGKEY_OFFSET))(F1077A1799F60F42, A222199C001ABD4D, E32D26B02A17383A, A174301A42554A98);
		}

		static ::System::Void CleanHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CLEANHEADERS_OFFSET))(F08A4B5855D50CFE);
		}

		static ::System::DateTime InitializeHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Uri* B9A4C61DF785B8CE)
		{
			return ((::System::DateTime(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_INITIALIZEHEADERS_OFFSET))(F08A4B5855D50CFE, B9A4C61DF785B8CE);
		}

		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* SortAndPruneHeaders(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* A15D78787BB82130)
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SORTANDPRUNEHEADERS_OFFSET))(A15D78787BB82130);
		}

		static ::System::DateTime InitializeHeaders_1(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Uri* B9A4C61DF785B8CE, ::System::DateTime EE9A42AE105CAC65)
		{
			return ((::System::DateTime(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Uri*, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_INITIALIZEHEADERS_1_OFFSET))(F08A4B5855D50CFE, B9A4C61DF785B8CE, EE9A42AE105CAC65);
		}

		static ::System::String* SetPayloadSignatureHeader(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* A573A56CE1DAD167)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETPAYLOADSIGNATUREHEADER_OFFSET))(F57FC2D4DBE7DE61, A573A56CE1DAD167);
		}

		static ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* GetParametersToCanonicalize(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GETPARAMETERSTOCANONICALIZE_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::String* SetRequestBodyHash_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::Boolean B2E7EF6A745290F9, ::System::String* FC4F8F153658A5B5, ::System::Int32 E8FA70315BF1E668)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*, ::System::Boolean, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SETREQUESTBODYHASH_1_OFFSET))(F57FC2D4DBE7DE61, B2E7EF6A745290F9, FC4F8F153658A5B5, E8FA70315BF1E668);
		}

		::Amazon::Runtime::Internal::Auth::AWS4SigningResult* SignRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGNREQUEST_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		static ::Amazon::Runtime::Internal::Auth::AWS4SigningResult* ComputeSignature_1(::System::String* EF4EB26ECFC36041, ::System::String* F1077A1799F60F42, ::System::String* A222199C001ABD4D, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A174301A42554A98, ::System::String* A5931D378F05485D, ::System::String* F174C728FD3FE11A, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::System::String*, ::System::String*, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::System::String*, ::Amazon::Runtime::Internal::Util::RequestMetrics*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_1_OFFSET))(EF4EB26ECFC36041, F1077A1799F60F42, A222199C001ABD4D, A8CBB4A2B11AECC5, A174301A42554A98, A5931D378F05485D, F174C728FD3FE11A, B488A9FE04529795);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_GET_PROTOCOL_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* ComputeKeyedHash_1(::Amazon::Runtime::SigningAlgorithm FFE812552551527F, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::System::String* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Amazon::Runtime::SigningAlgorithm, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTEKEYEDHASH_1_OFFSET))(FFE812552551527F, A4976DFCF4542F84, AB86B43DFE29D347);
		}

		static ::System::String* CanonicalizeQueryParameters_3(::System::String* F9B6612179DEDBF3)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEQUERYPARAMETERS_3_OFFSET))(F9B6612179DEDBF3);
		}

		static ::System::String* CanonicalizeHeaderNames(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* E1B82E49E19C2FC5)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_CANONICALIZEHEADERNAMES_OFFSET))(E1B82E49E19C2FC5);
		}

		static ::System::String* DetermineService(::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_DETERMINESERVICE_OFFSET))(B2996F6881157A80);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		static ::Amazon::Runtime::Internal::Auth::AWS4SigningResult* ComputeSignature_2(::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::String* A222199C001ABD4D, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A174301A42554A98, ::System::String* A5931D378F05485D, ::System::String* F174C728FD3FE11A)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4SigningResult*(*)(::Amazon::Runtime::ImmutableCredentials*, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER_COMPUTESIGNATURE_2_OFFSET))(FA6700F80303945A, A222199C001ABD4D, A8CBB4A2B11AECC5, A174301A42554A98, A5931D378F05485D, F174C728FD3FE11A);
		}
	};
}
