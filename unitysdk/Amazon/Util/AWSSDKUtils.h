#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal { class ParameterCollection; }
namespace Amazon::Runtime::Internal::Util { class BackgroundInvoker; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruCache_2; }
namespace Amazon::Util { class ProcessExecutionResult; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class ProcessStartInfo; }
namespace System::IO { class MemoryStream; }
namespace System::IO { class Stream; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Http { class HttpClient; }
namespace System::Reflection { class MethodInfo; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSSDKUTILS_AREEQUAL_1_OFFSET UNITYSDK_OFFSET(0xD66E830)
#define AMAZON_UTIL_AWSSDKUTILS_AREEQUAL_OFFSET UNITYSDK_OFFSET(0xD66A160)
#define AMAZON_UTIL_AWSSDKUTILS_BYTESTOHEXSTRING_OFFSET UNITYSDK_OFFSET(0xD66B300)
#define AMAZON_UTIL_AWSSDKUTILS_CALCULATESTRINGTOSIGNV2_OFFSET UNITYSDK_OFFSET(0xD6689F0)
#define AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATHV2_OFFSET UNITYSDK_OFFSET(0xD669980)
#define AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_1_OFFSET UNITYSDK_OFFSET(0xD66D6B0)
#define AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_2_OFFSET UNITYSDK_OFFSET(0xD669030)
#define AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xD668FC0)
#define AMAZON_UTIL_AWSSDKUTILS_COMPRESSSPACES_OFFSET UNITYSDK_OFFSET(0xD669E90)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTDATETIMETOMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD66F070)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXEPOCHMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD66D720)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXEPOCHSECONDS_OFFSET UNITYSDK_OFFSET(0xD66F1B0)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXLONGEPOCHSECONDS_OFFSET UNITYSDK_OFFSET(0xD66E200)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTTIMESPANTOMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD66B240)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD66CB80)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDSDOUBLE_OFFSET UNITYSDK_OFFSET(0xD66A550)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDSSTRING_OFFSET UNITYSDK_OFFSET(0xD66F390)
#define AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDS_OFFSET UNITYSDK_OFFSET(0xD66D8A0)
#define AMAZON_UTIL_AWSSDKUTILS_COPYSTREAM_1_OFFSET UNITYSDK_OFFSET(0xD66D440)
#define AMAZON_UTIL_AWSSDKUTILS_COPYSTREAM_OFFSET UNITYSDK_OFFSET(0xD66C7A0)
#define AMAZON_UTIL_AWSSDKUTILS_CREATECLIENT_OFFSET UNITYSDK_OFFSET(0xD66ABC0)
#define AMAZON_UTIL_AWSSDKUTILS_DETERMINEREGION_OFFSET UNITYSDK_OFFSET(0xD66B5D0)
#define AMAZON_UTIL_AWSSDKUTILS_DETERMINESERVICE_OFFSET UNITYSDK_OFFSET(0xD66BA70)
#define AMAZON_UTIL_AWSSDKUTILS_DETERMINEVALIDPATHCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD66B4C0)
#define AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_1_OFFSET UNITYSDK_OFFSET(0xD6682E0)
#define AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_2_OFFSET UNITYSDK_OFFSET(0xD66AB50)
#define AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_3_OFFSET UNITYSDK_OFFSET(0xD667F10)
#define AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_OFFSET UNITYSDK_OFFSET(0xD667EB0)
#define AMAZON_UTIL_AWSSDKUTILS_ENCODETRACEIDHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD66BCB0)
#define AMAZON_UTIL_AWSSDKUTILS_EXECUTEHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0xD66E960)
#define AMAZON_UTIL_AWSSDKUTILS_EXTRACTOPERATIONNAME_OFFSET UNITYSDK_OFFSET(0xD66C730)
#define AMAZON_UTIL_AWSSDKUTILS_FORCECANONICALPATHANDQUERY_OFFSET UNITYSDK_OFFSET(0xD66B9E0)
#define AMAZON_UTIL_AWSSDKUTILS_GENERATECHECKSUMFORBYTES_OFFSET UNITYSDK_OFFSET(0xD669750)
#define AMAZON_UTIL_AWSSDKUTILS_GENERATECHECKSUMFORCONTENT_OFFSET UNITYSDK_OFFSET(0xD66D360)
#define AMAZON_UTIL_AWSSDKUTILS_GENERATEMD5CHECKSUMFORSTREAM_OFFSET UNITYSDK_OFFSET(0xD66C100)
#define AMAZON_UTIL_AWSSDKUTILS_GENERATEMEMORYSTREAMFROMSTRING_OFFSET UNITYSDK_OFFSET(0xD66C900)
#define AMAZON_UTIL_AWSSDKUTILS_GETCONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0xD66C8E0)
#define AMAZON_UTIL_AWSSDKUTILS_GETEXTENSION_OFFSET UNITYSDK_OFFSET(0xD66C610)
#define AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_1_OFFSET UNITYSDK_OFFSET(0xD669680)
#define AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_2_OFFSET UNITYSDK_OFFSET(0xD66AA00)
#define AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_OFFSET UNITYSDK_OFFSET(0xD668140)
#define AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPRFC822_OFFSET UNITYSDK_OFFSET(0xD66B9F0)
#define AMAZON_UTIL_AWSSDKUTILS_GETFULLCANONICALIZEDRESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xD668350)
#define AMAZON_UTIL_AWSSDKUTILS_GETPARAMETERSASSTRING_1_OFFSET UNITYSDK_OFFSET(0xD66C540)
#define AMAZON_UTIL_AWSSDKUTILS_GETPARAMETERSASSTRING_OFFSET UNITYSDK_OFFSET(0xD669F80)
#define AMAZON_UTIL_AWSSDKUTILS_GETREQUESTPAYLOADBYTES_OFFSET UNITYSDK_OFFSET(0xD66C370)
#define AMAZON_UTIL_AWSSDKUTILS_GETTIMESPANINTICKS_OFFSET UNITYSDK_OFFSET(0xD66A6C0)
#define AMAZON_UTIL_AWSSDKUTILS_GET_CORRECTEDUTCNOW_OFFSET UNITYSDK_OFFSET(0xD65EC30)
#define AMAZON_UTIL_AWSSDKUTILS_GET_DISPATCHER_OFFSET UNITYSDK_OFFSET(0xD66C060)
#define AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPGMT_OFFSET UNITYSDK_OFFSET(0xD66E7D0)
#define AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPISO8601_OFFSET UNITYSDK_OFFSET(0xD66D4B0)
#define AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPRFC822_OFFSET UNITYSDK_OFFSET(0xD66E380)
#define AMAZON_UTIL_AWSSDKUTILS_HASBIDICONTROLCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD66AA60)
#define AMAZON_UTIL_AWSSDKUTILS_HEXSTRINGTOBYTES_OFFSET UNITYSDK_OFFSET(0xD6694F0)
#define AMAZON_UTIL_AWSSDKUTILS_ISABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xD66B960)
#define AMAZON_UTIL_AWSSDKUTILS_ISBIDICONTROLCHAR_OFFSET UNITYSDK_OFFSET(0xD66AB20)
#define AMAZON_UTIL_AWSSDKUTILS_ISPARTIALLYQUALIFIEDFORWINDOWS_OFFSET UNITYSDK_OFFSET(0xD668E40)
#define AMAZON_UTIL_AWSSDKUTILS_ISPATHSEPARATOR_OFFSET UNITYSDK_OFFSET(0xD66C700)
#define AMAZON_UTIL_AWSSDKUTILS_ISPROPERTYSET_OFFSET UNITYSDK_OFFSET(0xD66CF30)
#define AMAZON_UTIL_AWSSDKUTILS_ISVALIDWINDOWSDRIVECHAR_OFFSET UNITYSDK_OFFSET(0xD668FB0)
#define AMAZON_UTIL_AWSSDKUTILS_ISWINDOWSDIRECTORYSEPARATOR_OFFSET UNITYSDK_OFFSET(0xD668F90)
#define AMAZON_UTIL_AWSSDKUTILS_ISWINDOWS_OFFSET UNITYSDK_OFFSET(0xD66B260)
#define AMAZON_UTIL_AWSSDKUTILS_JOINRESOURCEPATHSEGMENTSV2_OFFSET UNITYSDK_OFFSET(0xD668880)
#define AMAZON_UTIL_AWSSDKUTILS_JOINRESOURCEPATHSEGMENTS_OFFSET UNITYSDK_OFFSET(0xD66A830)
#define AMAZON_UTIL_AWSSDKUTILS_JOIN_OFFSET UNITYSDK_OFFSET(0xD66D590)
#define AMAZON_UTIL_AWSSDKUTILS_OPENSTREAM_1_OFFSET UNITYSDK_OFFSET(0xD66F5B0)
#define AMAZON_UTIL_AWSSDKUTILS_OPENSTREAM_OFFSET UNITYSDK_OFFSET(0xD66B6F0)
#define AMAZON_UTIL_AWSSDKUTILS_PARSEQUERYPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD66CBD0)
#define AMAZON_UTIL_AWSSDKUTILS_PRESERVESTACKTRACE_OFFSET UNITYSDK_OFFSET(0xD66C720)
#define AMAZON_UTIL_AWSSDKUTILS_PROTECTENCODEDSLASHURLENCODE_OFFSET UNITYSDK_OFFSET(0xD66E510)
#define AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATHV2_OFFSET UNITYSDK_OFFSET(0xD66BFE0)
#define AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATH_1_OFFSET UNITYSDK_OFFSET(0xD66C290)
#define AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATH_OFFSET UNITYSDK_OFFSET(0xD66A7A0)
#define AMAZON_UTIL_AWSSDKUTILS_RUNPROCESSASYNC_OFFSET UNITYSDK_OFFSET(0xD66CA60)
#define AMAZON_UTIL_AWSSDKUTILS_RUNPROCESS_OFFSET UNITYSDK_OFFSET(0xD66DB70)
#define AMAZON_UTIL_AWSSDKUTILS_SLEEP_1_OFFSET UNITYSDK_OFFSET(0xD66E480)
#define AMAZON_UTIL_AWSSDKUTILS_SLEEP_OFFSET UNITYSDK_OFFSET(0xD66A790)
#define AMAZON_UTIL_AWSSDKUTILS_SPLITRESOURCEPATHINTOSEGMENTS_OFFSET UNITYSDK_OFFSET(0xD668420)
#define AMAZON_UTIL_AWSSDKUTILS_TOHEX_OFFSET UNITYSDK_OFFSET(0xD66D9D0)
#define AMAZON_UTIL_AWSSDKUTILS_TOUPPERHEX_OFFSET UNITYSDK_OFFSET(0xD66A540)
#define AMAZON_UTIL_AWSSDKUTILS_URLENCODESLASH_OFFSET UNITYSDK_OFFSET(0xD66F330)
#define AMAZON_UTIL_AWSSDKUTILS_URLENCODE_1_OFFSET UNITYSDK_OFFSET(0xD668DE0)
#define AMAZON_UTIL_AWSSDKUTILS_URLENCODE_OFFSET UNITYSDK_OFFSET(0xD66A1A0)
#define AMAZON_UTIL_AWSSDKUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD66B350)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils_TypeDefinitionIndex = 41668;

	class AWSSDKUtils : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_ValidPathCharacters()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x1408, 2);
		}
		static ::Amazon::Runtime::Internal::Util::BackgroundInvoker** StaticGet__dispatcher()
		{
			return (::Amazon::Runtime::Internal::Util::BackgroundInvoker**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x1410, 2);
		}
		static ::Amazon::Runtime::Internal::Util::LruCache_2<::System::Object*, ::System::Reflection::MethodInfo*>** StaticGet_IsSetMethodsCache()
		{
			return (::Amazon::Runtime::Internal::Util::LruCache_2<::System::Object*, ::System::Reflection::MethodInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x1418, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_RFCEncodingSchemes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x1420, 2);
		}
		static ::System::String** StaticGet__userAgent()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x1428, 2);
		}
		static ::System::DateTime* StaticGet_EPOCH_START()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(AWSSDKUtils_TypeDefinitionIndex)->GetStaticField(0x168, 1);
		}
		// static const ::System::String* DefaultRegion; // 0x0
		// static const ::System::String* DefaultGovRegion; // 0x0
		// static const ::System::Char WindowsDirectorySeparatorChar = 0x5C; // 0x0
		// static const ::System::Char WindowsAltDirectorySeparatorChar = 0x2F; // 0x0
		// static const ::System::Char WindowsVolumeSeparatorChar = 0x3A; // 0x0
		// static const ::System::Char SlashChar = 0x2F; // 0x0
		// static const ::System::String* Slash; // 0x0
		// static const ::System::String* EncodedSlash; // 0x0
		// static const ::System::Int32 DefaultMaxRetry = 0x3; // 0x0
		// static const ::System::Int32 DefaultConnectionLimit = 0x32; // 0x0
		// static const ::System::Int32 DefaultMaxIdleTime = 0xC350; // 0x0
		// static const ::System::Int32 MaxIsSetMethodsCacheSize = 0x32; // 0x0
		// static const ::System::Int32 DefaultBufferSize = 0x2000; // 0x0
		// static const ::System::Int64 DefaultProgressUpdateInterval = 0x19000; // 0x0
		// static const ::System::String* S3Accelerate; // 0x0
		// static const ::System::String* S3Control; // 0x0
		// static const ::System::Int32 DefaultMarshallerVersion = 0x2; // 0x0
		// static const ::System::String* UserAgentHeader; // 0x0
		// static const ::System::String* ValidUrlCharacters; // 0x0
		// static const ::System::String* ValidUrlCharactersRFC1738; // 0x0
		// static const ::System::String* ValidTraceIdHeaderValueCharacters; // 0x0
		// static const ::System::String* UrlEncodedContent; // 0x0
		// static const ::System::String* GMTDateFormat; // 0x0
		// static const ::System::String* ISO8601DateFormat; // 0x0
		// static const ::System::String* ISO8601DateFormatNoMS; // 0x0
		// static const ::System::String* ISO8601BasicDateTimeFormat; // 0x0
		// static const ::System::String* ISO8601BasicDateFormat; // 0x0
		// static const ::System::String* RFC822DateFormat; // 0x0
		// static const ::System::String* ISO8601WithUTCOffset; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS__CCTOR_OFFSET))();
		}

		static ::System::String* DownloadStringContent(::System::Uri* A5C4E8F89092F484, ::System::TimeSpan BF5A6931772DE230)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_OFFSET))(A5C4E8F89092F484, BF5A6931772DE230);
		}

		static ::System::String* GetFormattedTimestampISO8601(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::String* DownloadStringContent_1(::System::Uri* A5C4E8F89092F484, ::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_1_OFFSET))(A5C4E8F89092F484, AF8DFD83196701C8);
		}

		static ::System::String* GetFullCanonicalizedResourcePath(::System::String* A085BE7B57A3716B, ::System::Collections::Generic::IEnumerable_1<::System::String*>* A85C71EB3D6E12F4)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETFULLCANONICALIZEDRESOURCEPATH_OFFSET))(A085BE7B57A3716B, A85C71EB3D6E12F4);
		}

		static ::System::String* CalculateStringToSignV2(::Amazon::Runtime::Internal::ParameterCollection* F0B98110F58F01B1, ::System::String* F43323F51EBDA457)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::ParameterCollection*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CALCULATESTRINGTOSIGNV2_OFFSET))(F0B98110F58F01B1, F43323F51EBDA457);
		}

		static ::System::Boolean IsPartiallyQualifiedForWindows(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISPARTIALLYQUALIFIEDFORWINDOWS_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* CanonicalizeResourcePath(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334);
		}

		static ::Il2CppArray<::System::Byte>* HexStringToBytes(::System::String* F3C2BA6839587B67)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_HEXSTRINGTOBYTES_OFFSET))(F3C2BA6839587B67);
		}

		static ::System::String* GetFormattedTimestampISO8601_1(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_1_OFFSET))(F060E33C3417F783);
		}

		static ::System::String* GenerateChecksumForBytes(::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D, ::System::Boolean A881B9C61C096FC3)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GENERATECHECKSUMFORBYTES_OFFSET))(EE7BAD7D08F5004D, A881B9C61C096FC3);
		}

		static ::System::String* CanonicalizeResourcePathV2(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::Boolean F8EE3BF9D1A70B4B, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::Boolean, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATHV2_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, F8EE3BF9D1A70B4B, B4C629E4AFBFA4C3);
		}

		static ::System::String* CompressSpaces(::System::String* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_COMPRESSSPACES_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::String* GetParametersAsString(::Amazon::Runtime::Internal::ParameterCollection* F0B98110F58F01B1)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::ParameterCollection*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETPARAMETERSASSTRING_OFFSET))(F0B98110F58F01B1);
		}

		static ::System::Boolean AreEqual(::System::Object* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_AREEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::String* UrlEncode(::System::Int32 E3768F8F1E149971, ::System::String* AB86B43DFE29D347, ::System::Boolean F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_URLENCODE_OFFSET))(E3768F8F1E149971, AB86B43DFE29D347, F3750C4E81B54C2E);
		}

		static ::System::Double ConvertToUnixEpochSecondsDouble(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Double(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDSDOUBLE_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::Void Sleep(::System::Int32 BCBDA5566795C8E4)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_SLEEP_OFFSET))(BCBDA5566795C8E4);
		}

		static ::System::String* ResolveResourcePath(::System::String* B9590D8A0E5BD334, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3, ::System::Boolean FE51217B1DD95BAF)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATH_OFFSET))(B9590D8A0E5BD334, B4C629E4AFBFA4C3, FE51217B1DD95BAF);
		}

		static ::System::String* GetFormattedTimestampISO8601_2(::System::Int32 EF2C8EEF2A247991)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPISO8601_2_OFFSET))(EF2C8EEF2A247991);
		}

		static ::System::Boolean HasBidiControlCharacters(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_HASBIDICONTROLCHARACTERS_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::String* DownloadStringContent_2(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::String*(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_2_OFFSET))(A5C4E8F89092F484);
		}

		static ::System::String* DownloadStringContent_3(::System::Uri* A5C4E8F89092F484, ::System::TimeSpan BF5A6931772DE230, ::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::TimeSpan, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DOWNLOADSTRINGCONTENT_3_OFFSET))(A5C4E8F89092F484, BF5A6931772DE230, AF8DFD83196701C8);
		}

		static ::System::Int64 ConvertTimeSpanToMilliseconds(::System::TimeSpan EA0374298A0E69E2)
		{
			return ((::System::Int64(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTTIMESPANTOMILLISECONDS_OFFSET))(EA0374298A0E69E2);
		}

		static ::System::Boolean IsWindows()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISWINDOWS_OFFSET))();
		}

		static ::System::String* BytesToHexString(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_BYTESTOHEXSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* DetermineRegion(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DETERMINEREGION_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::Boolean IsWindowsDirectorySeparator(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISWINDOWSDIRECTORYSEPARATOR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::IO::Stream* OpenStream(::System::Uri* A5C4E8F89092F484, ::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::IO::Stream*(*)(::System::Uri*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_OPENSTREAM_OFFSET))(A5C4E8F89092F484, AF8DFD83196701C8);
		}

		static ::System::Boolean IsAbsolutePath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISABSOLUTEPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void ForceCanonicalPathAndQuery(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_FORCECANONICALPATHANDQUERY_OFFSET))(A5C4E8F89092F484);
		}

		static ::System::String* GetFormattedTimestampRFC822(::System::Int32 EF2C8EEF2A247991)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETFORMATTEDTIMESTAMPRFC822_OFFSET))(EF2C8EEF2A247991);
		}

		static ::System::String* DetermineService(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DETERMINESERVICE_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::String* EncodeTraceIdHeaderValue(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ENCODETRACEIDHEADERVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ResolveResourcePathV2(::System::String* B9590D8A0E5BD334, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATHV2_OFFSET))(B9590D8A0E5BD334, B4C629E4AFBFA4C3);
		}

		static ::System::TimeSpan GetTimeSpanInTicks(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::TimeSpan(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETTIMESPANINTICKS_OFFSET))(A9B4E70B5842A142);
		}

		static ::Amazon::Runtime::Internal::Util::BackgroundInvoker* get_Dispatcher()
		{
			return ((::Amazon::Runtime::Internal::Util::BackgroundInvoker*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GET_DISPATCHER_OFFSET))();
		}

		static ::System::String* GenerateMD5ChecksumForStream(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GENERATEMD5CHECKSUMFORSTREAM_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::String* ResolveResourcePath_1(::System::String* B9590D8A0E5BD334, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_RESOLVERESOURCEPATH_1_OFFSET))(B9590D8A0E5BD334, B4C629E4AFBFA4C3);
		}

		static ::Il2CppArray<::System::Byte>* GetRequestPayloadBytes(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::Nullable_1<::System::Boolean> BFF2241FBAD903E5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Amazon::Runtime::Internal::IRequest*, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETREQUESTPAYLOADBYTES_OFFSET))(F57FC2D4DBE7DE61, BFF2241FBAD903E5);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* SplitResourcePathIntoSegments(::System::String* B9590D8A0E5BD334, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_SPLITRESOURCEPATHINTOSEGMENTS_OFFSET))(B9590D8A0E5BD334, B4C629E4AFBFA4C3);
		}

		static ::System::String* GetExtension(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETEXTENSION_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* JoinResourcePathSegmentsV2(::System::Collections::Generic::IEnumerable_1<::System::String*>* E403FC376E242610)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_JOINRESOURCEPATHSEGMENTSV2_OFFSET))(E403FC376E242610);
		}

		static ::System::Void PreserveStackTrace(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_PRESERVESTACKTRACE_OFFSET))(E0E1EC7099D70548);
		}

		static ::System::Boolean IsBidiControlChar(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISBIDICONTROLCHAR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::String* ExtractOperationName(::System::String* B35C2F71722774DA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_EXTRACTOPERATIONNAME_OFFSET))(B35C2F71722774DA);
		}

		static ::System::Void CopyStream(::System::IO::Stream* FF234AD3F764F6AB, ::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_COPYSTREAM_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E, E24CCF5EA8CFE8C7);
		}

		static ::System::Int32 GetConnectionLimit(::System::Nullable_1<::System::Int32> ACB9B3513BE7A7ED)
		{
			return ((::System::Int32(*)(::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETCONNECTIONLIMIT_OFFSET))(ACB9B3513BE7A7ED);
		}

		static ::System::IO::MemoryStream* GenerateMemoryStreamFromString(::System::String* F26414C46C419C55)
		{
			return ((::System::IO::MemoryStream*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GENERATEMEMORYSTREAMFROMSTRING_OFFSET))(F26414C46C419C55);
		}

		static ::System::Threading::Tasks::Task_1<::Amazon::Util::ProcessExecutionResult*>* RunProcessAsync(::System::Diagnostics::ProcessStartInfo* B35FA39C9C80CA11)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Util::ProcessExecutionResult*>*(*)(::System::Diagnostics::ProcessStartInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_RUNPROCESSASYNC_OFFSET))(B35FA39C9C80CA11);
		}

		static ::System::Double ConvertToUnixEpochMilliSeconds(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Double(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHMILLISECONDS_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* ParseQueryParameters(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_PARSEQUERYPARAMETERS_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::Boolean IsPropertySet(::System::Object* B3CFEA8F211F2459, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISPROPERTYSET_OFFSET))(B3CFEA8F211F2459, B2CD6F0768FA5797);
		}

		static ::System::String* GenerateChecksumForContent(::System::String* EE7BAD7D08F5004D, ::System::Boolean A881B9C61C096FC3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GENERATECHECKSUMFORCONTENT_OFFSET))(EE7BAD7D08F5004D, A881B9C61C096FC3);
		}

		static ::System::Void CopyStream_1(::System::IO::Stream* FF234AD3F764F6AB, ::System::IO::Stream* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_COPYSTREAM_1_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		static ::System::String* get_FormattedCurrentTimestampISO8601()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPISO8601_OFFSET))();
		}

		static ::System::String* Join(::System::Collections::Generic::List_1<::System::String*>* BAC7C07379BC0049)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_JOIN_OFFSET))(BAC7C07379BC0049);
		}

		static ::System::String* CanonicalizeResourcePath_1(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::Boolean B519FDCFB6C733CF)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_1_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, B519FDCFB6C733CF);
		}

		static ::System::DateTime ConvertFromUnixEpochMilliseconds(::System::Int64 F5FB7541BD751E31)
		{
			return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXEPOCHMILLISECONDS_OFFSET))(F5FB7541BD751E31);
		}

		static ::System::Int32 ConvertToUnixEpochSeconds(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Int32(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDS_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::String* ToHex(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Boolean FD06DB8D65FD5F03)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_TOHEX_OFFSET))(AB86B43DFE29D347, FD06DB8D65FD5F03);
		}

		static ::System::Net::Http::HttpClient* CreateClient(::System::Uri* A5C4E8F89092F484, ::System::TimeSpan BF5A6931772DE230, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Net::Http::HttpClient*(*)(::System::Uri*, ::System::TimeSpan, ::System::Net::IWebProxy*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CREATECLIENT_OFFSET))(A5C4E8F89092F484, BF5A6931772DE230, AF8DFD83196701C8, F08A4B5855D50CFE);
		}

		static ::System::String* DetermineValidPathCharacters()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_DETERMINEVALIDPATHCHARACTERS_OFFSET))();
		}

		static ::Amazon::Util::ProcessExecutionResult* RunProcess(::System::Diagnostics::ProcessStartInfo* B35FA39C9C80CA11)
		{
			return ((::Amazon::Util::ProcessExecutionResult*(*)(::System::Diagnostics::ProcessStartInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_RUNPROCESS_OFFSET))(B35FA39C9C80CA11);
		}

		static ::System::DateTime ConvertFromUnixLongEpochSeconds(::System::Int64 B0907B37FF016B21)
		{
			return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXLONGEPOCHSECONDS_OFFSET))(B0907B37FF016B21);
		}

		static ::System::DateTime get_CorrectedUtcNow()
		{
			return ((::System::DateTime(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GET_CORRECTEDUTCNOW_OFFSET))();
		}

		static ::System::String* get_FormattedCurrentTimestampRFC822()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPRFC822_OFFSET))();
		}

		static ::System::Void Sleep_1(::System::TimeSpan F7BAADBF2C05C45F)
		{
			return ((::System::Void(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_SLEEP_1_OFFSET))(F7BAADBF2C05C45F);
		}

		static ::System::Boolean IsValidWindowsDriveChar(::System::Char E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISVALIDWINDOWSDRIVECHAR_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* ProtectEncodedSlashUrlEncode(::System::String* AB86B43DFE29D347, ::System::Boolean F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_PROTECTENCODEDSLASHURLENCODE_OFFSET))(AB86B43DFE29D347, F3750C4E81B54C2E);
		}

		static ::System::String* get_FormattedCurrentTimestampGMT()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GET_FORMATTEDCURRENTTIMESTAMPGMT_OFFSET))();
		}

		static ::System::Char ToUpperHex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Char(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_TOUPPERHEX_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* CanonicalizeResourcePath_2(::System::Uri* B3EE13D8C702BF8F, ::System::String* B9590D8A0E5BD334, ::System::Boolean B519FDCFB6C733CF, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* B4C629E4AFBFA4C3, ::System::Int32 FA8A23A8BD8D4354)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::Boolean, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CANONICALIZERESOURCEPATH_2_OFFSET))(B3EE13D8C702BF8F, B9590D8A0E5BD334, B519FDCFB6C733CF, B4C629E4AFBFA4C3, FA8A23A8BD8D4354);
		}

		static ::System::Boolean AreEqual_1(::Il2CppArray<::System::Object*>* AEEE4AEF4164714B, ::Il2CppArray<::System::Object*>* A919A2F1695076CB)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_AREEQUAL_1_OFFSET))(AEEE4AEF4164714B, A919A2F1695076CB);
		}

		static ::System::String* ExecuteHttpRequest(::System::Uri* A5C4E8F89092F484, ::System::String* FB4F33CB07B66DB9, ::System::String* EE7BAD7D08F5004D, ::System::TimeSpan BF5A6931772DE230, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::String*, ::System::String*, ::System::TimeSpan, ::System::Net::IWebProxy*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_EXECUTEHTTPREQUEST_OFFSET))(A5C4E8F89092F484, FB4F33CB07B66DB9, EE7BAD7D08F5004D, BF5A6931772DE230, AF8DFD83196701C8, F08A4B5855D50CFE);
		}

		static ::System::String* JoinResourcePathSegments(::System::Collections::Generic::IEnumerable_1<::System::String*>* E403FC376E242610, ::System::Boolean F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_JOINRESOURCEPATHSEGMENTS_OFFSET))(E403FC376E242610, F3750C4E81B54C2E);
		}

		static ::System::Int64 ConvertDateTimetoMilliseconds(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::Int64(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTDATETIMETOMILLISECONDS_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::DateTime ConvertFromUnixEpochSeconds(::System::Int32 B0907B37FF016B21)
		{
			return ((::System::DateTime(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTFROMUNIXEPOCHSECONDS_OFFSET))(B0907B37FF016B21);
		}

		static ::System::String* UrlEncodeSlash(::System::String* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_URLENCODESLASH_OFFSET))(AB86B43DFE29D347);
		}

		static ::System::String* GetParametersAsString_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_GETPARAMETERSASSTRING_1_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::String* UrlEncode_1(::System::String* AB86B43DFE29D347, ::System::Boolean F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_URLENCODE_1_OFFSET))(AB86B43DFE29D347, F3750C4E81B54C2E);
		}

		static ::System::String* ConvertToUnixEpochSecondsString(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_CONVERTTOUNIXEPOCHSECONDSSTRING_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::Boolean IsPathSeparator(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_ISPATHSEPARATOR_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::IO::Stream* OpenStream_1(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::IO::Stream*(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS_OPENSTREAM_1_OFFSET))(A5C4E8F89092F484);
		}
	};
}
