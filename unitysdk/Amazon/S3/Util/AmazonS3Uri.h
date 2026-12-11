#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_S3_UTIL_AMAZONS3URI_APPENDDECODED_OFFSET UNITYSDK_OFFSET(0xD7322D0)
#define AMAZON_S3_UTIL_AMAZONS3URI_DECODE_1_OFFSET UNITYSDK_OFFSET(0xD732690)
#define AMAZON_S3_UTIL_AMAZONS3URI_DECODE_OFFSET UNITYSDK_OFFSET(0xD7325F0)
#define AMAZON_S3_UTIL_AMAZONS3URI_ENDPOINTREGEXMATCH_OFFSET UNITYSDK_OFFSET(0xD732830)
#define AMAZON_S3_UTIL_AMAZONS3URI_ESCAPESPECIALCONTROLCHARACTERS_OFFSET UNITYSDK_OFFSET(0xD732240)
#define AMAZON_S3_UTIL_AMAZONS3URI_FROMHEX_OFFSET UNITYSDK_OFFSET(0xD7323F0)
#define AMAZON_S3_UTIL_AMAZONS3URI_GET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD732670)
#define AMAZON_S3_UTIL_AMAZONS3URI_GET_ISPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD732A30)
#define AMAZON_S3_UTIL_AMAZONS3URI_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD731210)
#define AMAZON_S3_UTIL_AMAZONS3URI_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD730DF0)
#define AMAZON_S3_UTIL_AMAZONS3URI_ISAMAZONS3ENDPOINT_1_OFFSET UNITYSDK_OFFSET(0xD730EB0)
#define AMAZON_S3_UTIL_AMAZONS3URI_ISAMAZONS3ENDPOINT_OFFSET UNITYSDK_OFFSET(0xD730E00)
#define AMAZON_S3_UTIL_AMAZONS3URI_SET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD732680)
#define AMAZON_S3_UTIL_AMAZONS3URI_SET_ISPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD732B10)
#define AMAZON_S3_UTIL_AMAZONS3URI_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD732B20)
#define AMAZON_S3_UTIL_AMAZONS3URI_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD732A20)
#define AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_1_OFFSET UNITYSDK_OFFSET(0xD71C9C0)
#define AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_2_OFFSET UNITYSDK_OFFSET(0xD732870)
#define AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_OFFSET UNITYSDK_OFFSET(0xD732160)
#define AMAZON_S3_UTIL_AMAZONS3URI__CCTOR_OFFSET UNITYSDK_OFFSET(0xD732B30)
#define AMAZON_S3_UTIL_AMAZONS3URI__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD731220)
#define AMAZON_S3_UTIL_AMAZONS3URI__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD732A40)
#define AMAZON_S3_UTIL_AMAZONS3URI__CTOR_OFFSET UNITYSDK_OFFSET(0xD711650)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Uri_TypeDefinitionIndex = 53447;

	class AmazonS3Uri : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__endpointRegexMatch()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Uri_TypeDefinitionIndex)->GetStaticField(0x4170, 2);
		}
		// static const ::System::String* EndpointRegexPattern; // 0x0
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x10
		::System::String* _Key_k__BackingField; // 0x18
		::System::String* _Bucket_k__BackingField; // 0x20
		::System::Boolean _IsPathStyle_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI__CTOR_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Void _ctor_1(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI__CTOR_1_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Void _ctor_2(::System::String* A5C4E8F89092F484, ::System::Boolean A765CE9A00E9AC43)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI__CTOR_2_OFFSET))(this, A5C4E8F89092F484, A765CE9A00E9AC43);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI__CCTOR_OFFSET))();
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_GET_REGION_OFFSET))(this);
		}

		static ::System::Boolean IsAmazonS3Endpoint(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_ISAMAZONS3ENDPOINT_OFFSET))(A5C4E8F89092F484);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_GET_KEY_OFFSET))(this);
		}

		static ::System::Boolean TryParseAmazonS3Uri(::System::String* A5C4E8F89092F484, ::System::Boolean A765CE9A00E9AC43, ::Amazon::S3::Util::AmazonS3Uri*& A3750568ED0D3B4D)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean, ::Amazon::S3::Util::AmazonS3Uri*&))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_OFFSET))(A5C4E8F89092F484, A765CE9A00E9AC43, A3750568ED0D3B4D);
		}

		static ::System::Boolean TryParseAmazonS3Uri_1(::System::Uri* A5C4E8F89092F484, ::Amazon::S3::Util::AmazonS3Uri*& A3750568ED0D3B4D)
		{
			return ((::System::Boolean(*)(::System::Uri*, ::Amazon::S3::Util::AmazonS3Uri*&))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_1_OFFSET))(A5C4E8F89092F484, A3750568ED0D3B4D);
		}

		static ::System::Void AppendDecoded(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::String* F26414C46C419C55, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_APPENDDECODED_OFFSET))(FFBFD5E0390522F2, F26414C46C419C55, A49D34EC4D431153);
		}

		::System::String* get_Bucket()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_GET_BUCKET_OFFSET))(this);
		}

		::System::Void set_Bucket(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_SET_BUCKET_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* Decode(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_DECODE_OFFSET))(F26414C46C419C55);
		}

		static ::System::Text::RegularExpressions::Regex* EndpointRegexMatch()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_ENDPOINTREGEXMATCH_OFFSET))();
		}

		static ::System::Boolean IsAmazonS3Endpoint_1(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_ISAMAZONS3ENDPOINT_1_OFFSET))(A5C4E8F89092F484);
		}

		static ::System::Int32 FromHex(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_FROMHEX_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean TryParseAmazonS3Uri_2(::System::String* A5C4E8F89092F484, ::Amazon::S3::Util::AmazonS3Uri*& A3750568ED0D3B4D)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::S3::Util::AmazonS3Uri*&))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_TRYPARSEAMAZONS3URI_2_OFFSET))(A5C4E8F89092F484, A3750568ED0D3B4D);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPathStyle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_GET_ISPATHSTYLE_OFFSET))(this);
		}

		::System::Void set_IsPathStyle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_SET_ISPATHSTYLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* Decode_1(::System::String* F26414C46C419C55, ::System::Int32 BE408304870813F1)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_DECODE_1_OFFSET))(F26414C46C419C55, BE408304870813F1);
		}

		static ::System::String* EscapeSpecialControlCharacters(::System::String* A5C4E8F89092F484)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_ESCAPESPECIALCONTROLCHARACTERS_OFFSET))(A5C4E8F89092F484);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3URI_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
