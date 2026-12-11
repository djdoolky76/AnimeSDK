#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::Runtime { class ConstantClass; }
namespace System { class Enum; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class MemoryStream; }
namespace System::Text { class Encoding; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ESCAPEHEADERLISTENTRY_OFFSET UNITYSDK_OFFSET(0xD5C1080)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMBOOL_OFFSET UNITYSDK_OFFSET(0xD5C02C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601NOMS_OFFSET UNITYSDK_OFFSET(0xD5C1170)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601WITHOPTIONALMS_OFFSET UNITYSDK_OFFSET(0xD5C0C30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601_OFFSET UNITYSDK_OFFSET(0xD5C0760)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETORFC822_OFFSET UNITYSDK_OFFSET(0xD5C0EE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOUNIXTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD5C0250)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIME_OFFSET UNITYSDK_OFFSET(0xD5C1120)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDECIMAL_OFFSET UNITYSDK_OFFSET(0xD5C0BD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDOUBLE_OFFSET UNITYSDK_OFFSET(0xD5C0B30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMFLOAT_OFFSET UNITYSDK_OFFSET(0xD5C0960)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMINT_1_OFFSET UNITYSDK_OFFSET(0xD5C1050)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMINT_OFFSET UNITYSDK_OFFSET(0xD5C0730)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_1_OFFSET UNITYSDK_OFFSET(0xD5C03A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_2_OFFSET UNITYSDK_OFFSET(0xD5C04C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_3_OFFSET UNITYSDK_OFFSET(0xD5C0810)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLONG_OFFSET UNITYSDK_OFFSET(0xD5C0930)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMMEMORYSTREAM_OFFSET UNITYSDK_OFFSET(0xD5C0700)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSPECIALDOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0xD5C02E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSPECIALFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xD5C0A10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRINGWITHSLASHENCODING_OFFSET UNITYSDK_OFFSET(0xD5C0F90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRING_1_OFFSET UNITYSDK_OFFSET(0xD5C0E50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRING_OFFSET UNITYSDK_OFFSET(0xD5C0BC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ISSPECIALDOUBLEVALUE_OFFSET UNITYSDK_OFFSET(0xD5C02A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ISSPECIALFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xD5C09F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_UTF8BYTELENGTH_OFFSET UNITYSDK_OFFSET(0xD5C0AC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5C0D40)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int StringUtils_TypeDefinitionIndex = 41155;

	class StringUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_rfc7230HeaderFieldValueDelimeters()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(StringUtils_TypeDefinitionIndex)->GetStaticField(0x13A0, 2);
		}
		static ::System::Text::Encoding** StaticGet_UTF_8()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(StringUtils_TypeDefinitionIndex)->GetStaticField(0x13A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS__CCTOR_OFFSET))();
		}

		static ::System::String* FromDateTimeToUnixTimestamp(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOUNIXTIMESTAMP_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsSpecialDoubleValue(::System::Double E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ISSPECIALDOUBLEVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMBOOL_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromSpecialDoubleValue(::System::Double E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSPECIALDOUBLEVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromList_1(::System::Collections::Generic::List_1<::System::Enum*>* A9379432D16BBB8D)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::Enum*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_1_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::String* FromList_2(::System::Collections::Generic::IEnumerable_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_2_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::String* FromMemoryStream(::System::IO::MemoryStream* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMMEMORYSTREAM_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromInt(::System::Int32 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMINT_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDateTimeToISO8601(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromList_3(::System::Collections::Generic::IEnumerable_1<::System::Enum*>* A9379432D16BBB8D)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IEnumerable_1<::System::Enum*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLIST_3_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::String* FromLong(::System::Int64 E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMLONG_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMFLOAT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsSpecialFloatValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ISSPECIALFLOATVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromSpecialFloatValue(::System::Single E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Single))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSPECIALFLOATVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int64 Utf8ByteLength(::System::String* E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_UTF8BYTELENGTH_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Double))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDOUBLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromString(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDecimal(::System::Decimal E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Decimal))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDECIMAL_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDateTimeToISO8601WithOptionalMs(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601WITHOPTIONALMS_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromString_1(::Amazon::Runtime::ConstantClass* E195662459BB85EA)
		{
			return ((::System::String*(*)(::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRING_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDateTimeToRFC822(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETORFC822_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromStringWithSlashEncoding(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMSTRINGWITHSLASHENCODING_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromInt_1(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMINT_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* EscapeHeaderListEntry(::System::String* F7A639D83452708E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_ESCAPEHEADERLISTENTRY_OFFSET))(F7A639D83452708E);
		}

		static ::System::String* FromDateTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIME_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* FromDateTimeToISO8601NoMs(::System::DateTime E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_STRINGUTILS_FROMDATETIMETOISO8601NOMS_OFFSET))(E195662459BB85EA);
		}
	};
}
