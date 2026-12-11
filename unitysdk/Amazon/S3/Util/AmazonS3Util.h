#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace Amazon::S3::Model { class Tag; }
namespace Amazon::S3::Model { class Tagging; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsOptions; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsUpdate; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL_ADDQUERYSTRINGPARAMETER_1_OFFSET UNITYSDK_OFFSET(0xD788820)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_ADDQUERYSTRINGPARAMETER_OFFSET UNITYSDK_OFFSET(0xD7850F0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_COMPUTEENCODEDMD5FROMENCODEDSTRING_OFFSET UNITYSDK_OFFSET(0xD724460)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_1_OFFSET UNITYSDK_OFFSET(0xD785DA0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_2_OFFSET UNITYSDK_OFFSET(0xD786130)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_3_OFFSET UNITYSDK_OFFSET(0xD785520)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_4_OFFSET UNITYSDK_OFFSET(0xD788BB0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_OFFSET UNITYSDK_OFFSET(0xD785460)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSINTERNALASYNC_OFFSET UNITYSDK_OFFSET(0xD7852E0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DOESS3BUCKETEXISTASYNC_OFFSET UNITYSDK_OFFSET(0xD788F60)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_DOESS3BUCKETEXISTV2ASYNC_OFFSET UNITYSDK_OFFSET(0xD785030)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_ESCAPENONASCII_OFFSET UNITYSDK_OFFSET(0xD7862F0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_EXPIRYDATEREGEX_OFFSET UNITYSDK_OFFSET(0xD788F20)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_GENERATECHECKSUMFORCONTENT_OFFSET UNITYSDK_OFFSET(0xD785800)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_GENERATEMD5CHECKSUMFORSTREAM_OFFSET UNITYSDK_OFFSET(0xD748580)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_GET_FORMATTEDCURRENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD7853D0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_INVOKEDELETES3BUCKETWITHOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7886B0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_INVOKES3DELETEBUCKETWITHOBJECTSUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xD7852C0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_IPV4REGEX_OFFSET UNITYSDK_OFFSET(0xD786270)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_ISDIRECTORYBUCKET_OFFSET UNITYSDK_OFFSET(0xD7483C0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_ISINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD785D30)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_LABELREGEX_OFFSET UNITYSDK_OFFSET(0xD785860)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_MAKESTREAMSEEKABLE_OFFSET UNITYSDK_OFFSET(0xD788CE0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_MIMETYPEFROMEXTENSION_OFFSET UNITYSDK_OFFSET(0xD786010)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_ONGOINGREQUESTREGEX_OFFSET UNITYSDK_OFFSET(0xD7862B0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_PARSEAMZRESTOREHEADER_OFFSET UNITYSDK_OFFSET(0xD73C9F0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_PARSEEXPIRESHEADER_OFFSET UNITYSDK_OFFSET(0xD785E20)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_REMOVELEADINGSLASH_OFFSET UNITYSDK_OFFSET(0xD788C90)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_OFFSET UNITYSDK_OFFSET(0xD788890)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGGINGTOXML_OFFSET UNITYSDK_OFFSET(0xD73DEF0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGSETTOXML_OFFSET UNITYSDK_OFFSET(0xD7855B0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGTOXML_OFFSET UNITYSDK_OFFSET(0xD7858A0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_SETMETADATAHEADERS_OFFSET UNITYSDK_OFFSET(0xD735F80)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_TAGSETTOQUERYSTRING_OFFSET UNITYSDK_OFFSET(0xD735E00)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_URLENCODE_OFFSET UNITYSDK_OFFSET(0xD724A70)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_USES3EXPRESSSESSIONAUTH_OFFSET UNITYSDK_OFFSET(0xD74FDF0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL_VALIDATEV2BUCKET_OFFSET UNITYSDK_OFFSET(0xD7859D0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD786410)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util_TypeDefinitionIndex = 53689;

	class AmazonS3Util : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__ipV4Regex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util_TypeDefinitionIndex)->GetStaticField(0x4178, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_extensionToMime()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util_TypeDefinitionIndex)->GetStaticField(0x4180, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__labelRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util_TypeDefinitionIndex)->GetStaticField(0x4188, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__ongoingRequestRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util_TypeDefinitionIndex)->GetStaticField(0x4190, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__expiryDateRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Util_TypeDefinitionIndex)->GetStaticField(0x4198, 2);
		}
		// static const ::System::String* IPv4RegexPattern; // 0x0
		// static const ::System::String* LabelRegexPattern; // 0x0
		// static const ::System::String* OngoingRequestRegexPattern; // 0x0
		// static const ::System::String* ExpiryDateRegexPattern; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__CCTOR_OFFSET))();
		}

		static ::System::Threading::Tasks::Task_1<::System::Boolean>* DoesS3BucketExistV2Async(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::Amazon::S3::IAmazonS3*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DOESS3BUCKETEXISTV2ASYNC_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8);
		}

		static ::System::Void AddQueryStringParameter(::System::Text::StringBuilder* F9B6612179DEDBF3, ::System::String* FCBF7C20B6338A31, ::System::String* FF6EF00A1E285C6E, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F15A4CAA466FDF0E)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::String*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ADDQUERYSTRINGPARAMETER_OFFSET))(F9B6612179DEDBF3, FCBF7C20B6338A31, FF6EF00A1E285C6E, F15A4CAA466FDF0E);
		}

		static ::System::Void InvokeS3DeleteBucketWithObjectsUpdateCallback(::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* A3A71DEA6BF3AD03, ::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate* ED3D5DA18871A5F1)
		{
			return ((::System::Void(*)(::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>*, ::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_INVOKES3DELETEBUCKETWITHOBJECTSUPDATECALLBACK_OFFSET))(A3A71DEA6BF3AD03, ED3D5DA18871A5F1);
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsInternalAsync(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* E689E3332B37F7A9, ::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* A3A71DEA6BF3AD03, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*, ::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSINTERNALASYNC_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8, E689E3332B37F7A9, A3A71DEA6BF3AD03, A4C19CAA06F8B520);
		}

		static ::System::String* get_FormattedCurrentTimestamp()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_GET_FORMATTEDCURRENTTIMESTAMP_OFFSET))();
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsAsync(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* E689E3332B37F7A9, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8, E689E3332B37F7A9, A4C19CAA06F8B520);
		}

		static ::System::String* SerializeTaggingToXml(::Amazon::S3::Model::Tagging* E7DF09899C473B12)
		{
			return ((::System::String*(*)(::Amazon::S3::Model::Tagging*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGGINGTOXML_OFFSET))(E7DF09899C473B12);
		}

		static ::System::String* GenerateChecksumForContent(::System::String* EE7BAD7D08F5004D, ::System::Boolean A881B9C61C096FC3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_GENERATECHECKSUMFORCONTENT_OFFSET))(EE7BAD7D08F5004D, A881B9C61C096FC3);
		}

		static ::System::Text::RegularExpressions::Regex* LabelRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_LABELREGEX_OFFSET))();
		}

		static ::System::Void SerializeTagToXml(::System::Xml::XmlWriter* FF06656B541952F7, ::Amazon::S3::Model::Tag* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Xml::XmlWriter*, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGTOXML_OFFSET))(FF06656B541952F7, AF861BD530DB4C30);
		}

		static ::System::Boolean ValidateV2Bucket(::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_VALIDATEV2BUCKET_OFFSET))(B6DEB5B9BB547BF8);
		}

		static ::System::Boolean IsInstructionFile(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ISINSTRUCTIONFILE_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsAsync_1(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_1_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8, A4C19CAA06F8B520);
		}

		static ::System::Nullable_1<::System::DateTime> ParseExpiresHeader(::System::String* A67CC43DB0A2BE7F, ::System::String* B6D29A0189112A97)
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_PARSEEXPIRESHEADER_OFFSET))(A67CC43DB0A2BE7F, B6D29A0189112A97);
		}

		static ::System::String* MimeTypeFromExtension(::System::String* AD8D99D9F7B4078D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_MIMETYPEFROMEXTENSION_OFFSET))(AD8D99D9F7B4078D);
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsAsync_2(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_2_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8);
		}

		static ::System::String* ComputeEncodedMD5FromEncodedString(::System::String* F0065FEDFA4BFB7D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_COMPUTEENCODEDMD5FROMENCODEDSTRING_OFFSET))(F0065FEDFA4BFB7D);
		}

		static ::System::String* UrlEncode(::System::String* AB86B43DFE29D347, ::System::Boolean F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_URLENCODE_OFFSET))(AB86B43DFE29D347, F3750C4E81B54C2E);
		}

		static ::System::Text::RegularExpressions::Regex* IPv4Regex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_IPV4REGEX_OFFSET))();
		}

		static ::System::String* GenerateMD5ChecksumForStream(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_GENERATEMD5CHECKSUMFORSTREAM_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Text::RegularExpressions::Regex* OngoingRequestRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ONGOINGREQUESTREGEX_OFFSET))();
		}

		static ::System::String* EscapeNonAscii(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ESCAPENONASCII_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Void SetMetadataHeaders(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::S3::Model::MetadataCollection* AC66BCC14C4664D1)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::S3::Model::MetadataCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_SETMETADATAHEADERS_OFFSET))(F57FC2D4DBE7DE61, AC66BCC14C4664D1);
		}

		static ::System::Boolean IsDirectoryBucket(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ISDIRECTORYBUCKET_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::Void SerializeTagSetToXml(::System::Xml::XmlWriter* FF06656B541952F7, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* F303D86ACAE4EC8C)
		{
			return ((::System::Void(*)(::System::Xml::XmlWriter*, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_SERIALIZETAGSETTOXML_OFFSET))(FF06656B541952F7, F303D86ACAE4EC8C);
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsAsync_3(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* E689E3332B37F7A9, ::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* A3A71DEA6BF3AD03, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*, ::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_3_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8, E689E3332B37F7A9, A3A71DEA6BF3AD03, A4C19CAA06F8B520);
		}

		static ::System::String* TagSetToQueryString(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* ECBE07B088EA8FC7)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_TAGSETTOQUERYSTRING_OFFSET))(ECBE07B088EA8FC7);
		}

		static ::System::Boolean ResourcePathContainsOutpostsResource(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_RESOURCEPATHCONTAINSOUTPOSTSRESOURCE_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::Void AddQueryStringParameter_1(::System::Text::StringBuilder* F9B6612179DEDBF3, ::System::String* FCBF7C20B6338A31, ::System::String* FF6EF00A1E285C6E)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_ADDQUERYSTRINGPARAMETER_1_OFFSET))(F9B6612179DEDBF3, FCBF7C20B6338A31, FF6EF00A1E285C6E);
		}

		static ::System::Void ParseAmzRestoreHeader(::System::String* B22A9B375458F451, ::System::Boolean& AFE194810266927E, ::System::Nullable_1<::System::DateTime>& F2CEC24AC91B9F6E)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean&, ::System::Nullable_1<::System::DateTime>&))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_PARSEAMZRESTOREHEADER_OFFSET))(B22A9B375458F451, AFE194810266927E, F2CEC24AC91B9F6E);
		}

		static ::System::Threading::Tasks::Task* DeleteS3BucketWithObjectsAsync_4(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* E689E3332B37F7A9)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::IAmazonS3*, ::System::String*, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DELETES3BUCKETWITHOBJECTSASYNC_4_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8, E689E3332B37F7A9);
		}

		static ::System::Boolean UseS3ExpressSessionAuth(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_USES3EXPRESSSESSIONAUTH_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::System::String* RemoveLeadingSlash(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_REMOVELEADINGSLASH_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::IO::Stream* MakeStreamSeekable(::System::IO::Stream* ED98CF975E7FF3B0)
		{
			return ((::System::IO::Stream*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_MAKESTREAMSEEKABLE_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Text::RegularExpressions::Regex* ExpiryDateRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_EXPIRYDATEREGEX_OFFSET))();
		}

		static ::System::Threading::Tasks::Task_1<::System::Boolean>* DoesS3BucketExistAsync(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::Amazon::S3::IAmazonS3*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_DOESS3BUCKETEXISTASYNC_OFFSET))(E6DEE401A44587BA, B6DEB5B9BB547BF8);
		}

		static ::System::Threading::Tasks::Task* InvokeDeleteS3BucketWithObjects(::System::Object* E4A1E691C4AF0F81, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::Object*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL_INVOKEDELETES3BUCKETWITHOBJECTS_OFFSET))(E4A1E691C4AF0F81, A4C19CAA06F8B520);
		}
	};
}
