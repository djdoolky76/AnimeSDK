#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_APPENDDECODED_OFFSET UNITYSDK_OFFSET(0xD610E40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_DECODE_1_OFFSET UNITYSDK_OFFSET(0xD6111B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_DECODE_OFFSET UNITYSDK_OFFSET(0xD610CA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_FROMHEX_OFFSET UNITYSDK_OFFSET(0xD610F60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD6121F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_ISPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD6121E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6112F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD6112E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_ISS3URI_OFFSET UNITYSDK_OFFSET(0xD611300)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_S3CONTROLEXLUSIONREGEX_OFFSET UNITYSDK_OFFSET(0xD611170)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_S3ENDPOINTREGEX_OFFSET UNITYSDK_OFFSET(0xD6121A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD612190)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_ISPATHSTYLE_OFFSET UNITYSDK_OFFSET(0xD6112D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD612180)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD611160)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CCTOR_OFFSET UNITYSDK_OFFSET(0xD611230)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD612200)
#define AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CTOR_OFFSET UNITYSDK_OFFSET(0xD6115E0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int S3Uri_TypeDefinitionIndex = 41371;

	class S3Uri : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet__s3EndpointRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(S3Uri_TypeDefinitionIndex)->GetStaticField(0x2A28, 2);
		}
		static ::System::Text::RegularExpressions::Regex** StaticGet__s3ControlExlusionRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(S3Uri_TypeDefinitionIndex)->GetStaticField(0x2A30, 2);
		}
		// static const ::System::String* S3EndpointPattern; // 0x0
		// static const ::System::String* S3ControlExlusionPattern; // 0x0
		::Amazon::RegionEndpoint* _Region_k__BackingField; // 0x10
		::System::String* _Key_k__BackingField; // 0x18
		::System::String* _Bucket_k__BackingField; // 0x20
		::System::Boolean _IsPathStyle_k__BackingField; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CTOR_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Void _ctor_1(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI__CTOR_1_OFFSET))(this, A5C4E8F89092F484);
		}

		static ::System::String* Decode(::System::String* F26414C46C419C55, ::System::Int32 BE408304870813F1)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_DECODE_OFFSET))(F26414C46C419C55, BE408304870813F1);
		}

		static ::System::Int32 FromHex(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::System::Char))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_FROMHEX_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Void set_Region(::Amazon::RegionEndpoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Text::RegularExpressions::Regex* S3ControlExlusionRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_S3CONTROLEXLUSIONREGEX_OFFSET))();
		}

		static ::System::String* Decode_1(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_DECODE_1_OFFSET))(F26414C46C419C55);
		}

		::System::Void set_IsPathStyle(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_ISPATHSTYLE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::RegionEndpoint* get_Region()
		{
			return ((::Amazon::RegionEndpoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_REGION_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_KEY_OFFSET))(this);
		}

		static ::System::Boolean IsS3Uri(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_ISS3URI_OFFSET))(A5C4E8F89092F484);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Bucket(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_SET_BUCKET_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Text::RegularExpressions::Regex* S3EndpointRegex()
		{
			return ((::System::Text::RegularExpressions::Regex*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_S3ENDPOINTREGEX_OFFSET))();
		}

		::System::Boolean get_IsPathStyle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_ISPATHSTYLE_OFFSET))(this);
		}

		static ::System::Void AppendDecoded(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::String* F26414C46C419C55, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_APPENDDECODED_OFFSET))(FFBFD5E0390522F2, F26414C46C419C55, A49D34EC4D431153);
		}

		::System::String* get_Bucket()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_S3URI_GET_BUCKET_OFFSET))(this);
		}
	};
}
