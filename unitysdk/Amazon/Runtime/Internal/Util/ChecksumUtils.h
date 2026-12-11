#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography { class HashAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_CALCULATECHECKSUMFORREQUEST_OFFSET UNITYSDK_OFFSET(0xD5F5730)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_CONVERTTOCORECHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD5F7690)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_GETCHECKSUMHEADERKEY_OFFSET UNITYSDK_OFFSET(0xD5DB100)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_GET_DEFAULTALGORITHM_OFFSET UNITYSDK_OFFSET(0xD5F5B50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_ISCHECKSUMVALUEMULTIPARTGET_OFFSET UNITYSDK_OFFSET(0xD5F7060)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SELECTCHECKSUMFORRESPONSEVALIDATION_OFFSET UNITYSDK_OFFSET(0xD5F71B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_1_OFFSET UNITYSDK_OFFSET(0xD5F6250)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_2_OFFSET UNITYSDK_OFFSET(0xD5F6410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_3_OFFSET UNITYSDK_OFFSET(0xD5F5F70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_OFFSET UNITYSDK_OFFSET(0xD5F5EE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUMMD5_OFFSET UNITYSDK_OFFSET(0xD5F5B60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUMV2_OFFSET UNITYSDK_OFFSET(0xD5F65D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD5F64E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F6060)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChecksumUtils_TypeDefinitionIndex = 41297;

	class ChecksumUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::Amazon::Runtime::CoreChecksumAlgorithm>** StaticGet__responseChecksumsInPriorityOrder()
		{
			return (::System::Collections::Generic::List_1<::Amazon::Runtime::CoreChecksumAlgorithm>**)Il2CppClass::FromTypeDefinitionIndex(ChecksumUtils_TypeDefinitionIndex)->GetStaticField(0x29D8, 2);
		}
		// static const ::System::String* _checksumHeaderPrefix; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS__CCTOR_OFFSET))();
		}

		static ::System::String* CalculateChecksumForRequest(::System::Security::Cryptography::HashAlgorithm* FFE812552551527F, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::System::Security::Cryptography::HashAlgorithm*, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_CALCULATECHECKSUMFORREQUEST_OFFSET))(FFE812552551527F, F57FC2D4DBE7DE61);
		}

		static ::Amazon::Runtime::CoreChecksumAlgorithm get_DefaultAlgorithm()
		{
			return ((::Amazon::Runtime::CoreChecksumAlgorithm(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_GET_DEFAULTALGORITHM_OFFSET))();
		}

		static ::System::String* GetChecksumHeaderKey(::Amazon::Runtime::CoreChecksumAlgorithm B6DE3E01F67C3533)
		{
			return ((::System::String*(*)(::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_GETCHECKSUMHEADERKEY_OFFSET))(B6DE3E01F67C3533);
		}

		static ::System::Void SetRequestChecksumMD5(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUMMD5_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::Void SetChecksumData(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* B6DE3E01F67C3533, ::System::Boolean F0DE198CBFE40B15, ::System::Boolean B2E5CDD9A6A35910)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_OFFSET))(F57FC2D4DBE7DE61, B6DE3E01F67C3533, F0DE198CBFE40B15, B2E5CDD9A6A35910);
		}

		static ::System::Void SetChecksumData_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* B6DE3E01F67C3533, ::System::Boolean F0DE198CBFE40B15)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_1_OFFSET))(F57FC2D4DBE7DE61, B6DE3E01F67C3533, F0DE198CBFE40B15);
		}

		static ::System::Void SetRequestChecksum(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* B6DE3E01F67C3533, ::System::Boolean F0DE198CBFE40B15)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUM_OFFSET))(F57FC2D4DBE7DE61, B6DE3E01F67C3533, F0DE198CBFE40B15);
		}

		static ::System::Boolean IsChecksumValueMultipartGet(::System::String* B6C7F32A18032C20)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_ISCHECKSUMVALUEMULTIPARTGET_OFFSET))(B6C7F32A18032C20);
		}

		static ::Amazon::Runtime::CoreChecksumAlgorithm SelectChecksumForResponseValidation(::System::Collections::Generic::ICollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>* EBC8AA9EDD504E79, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B)
		{
			return ((::Amazon::Runtime::CoreChecksumAlgorithm(*)(::System::Collections::Generic::ICollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>*, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SELECTCHECKSUMFORRESPONSEVALIDATION_OFFSET))(EBC8AA9EDD504E79, A4CDFB3BFA64C72B);
		}

		static ::System::Void SetChecksumData_2(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_2_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::Amazon::Runtime::CoreChecksumAlgorithm ConvertToCoreChecksumAlgorithm(::System::String* E9B17427AD2F0350)
		{
			return ((::Amazon::Runtime::CoreChecksumAlgorithm(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_CONVERTTOCORECHECKSUMALGORITHM_OFFSET))(E9B17427AD2F0350);
		}

		static ::System::Void SetRequestChecksumV2(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETREQUESTCHECKSUMV2_OFFSET))(F57FC2D4DBE7DE61, B2996F6881157A80);
		}

		static ::System::Void SetChecksumData_3(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::String* B6DE3E01F67C3533, ::System::Boolean F0DE198CBFE40B15, ::System::Boolean B2E5CDD9A6A35910, ::System::String* F829B8B92D1D919C)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS_SETCHECKSUMDATA_3_OFFSET))(F57FC2D4DBE7DE61, B6DE3E01F67C3533, F0DE198CBFE40B15, B2E5CDD9A6A35910, F829B8B92D1D919C);
		}
	};
}
