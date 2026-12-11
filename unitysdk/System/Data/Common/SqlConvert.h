#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Data/SqlTypes/SqlBinary.h"
#include "unitysdk/System/Data/SqlTypes/SqlBoolean.h"
#include "unitysdk/System/Data/SqlTypes/SqlByte.h"
#include "unitysdk/System/Data/SqlTypes/SqlDateTime.h"
#include "unitysdk/System/Data/SqlTypes/SqlDecimal.h"
#include "unitysdk/System/Data/SqlTypes/SqlDouble.h"
#include "unitysdk/System/Data/SqlTypes/SqlGuid.h"
#include "unitysdk/System/Data/SqlTypes/SqlInt16.h"
#include "unitysdk/System/Data/SqlTypes/SqlInt32.h"
#include "unitysdk/System/Data/SqlTypes/SqlInt64.h"
#include "unitysdk/System/Data/SqlTypes/SqlMoney.h"
#include "unitysdk/System/Data/SqlTypes/SqlSingle.h"
#include "unitysdk/System/Data/SqlTypes/SqlString.h"
#include "unitysdk/System/DateTimeOffset.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Data::SqlTypes { class SqlBytes; }
namespace System::Data::SqlTypes { class SqlChars; }

#define SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPE2_OFFSET UNITYSDK_OFFSET(0x1477D500)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPEFORDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x14782E90)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPEFORXML_OFFSET UNITYSDK_OFFSET(0x14782F90)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTSTRINGTODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x1477D490)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBINARY_OFFSET UNITYSDK_OFFSET(0x1477C020)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1477F810)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBYTES_OFFSET UNITYSDK_OFFSET(0x1477FA40)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBYTE_OFFSET UNITYSDK_OFFSET(0x1477C470)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLCHARS_OFFSET UNITYSDK_OFFSET(0x1477BF10)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDATETIME_OFFSET UNITYSDK_OFFSET(0x1477FB50)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDECIMAL_OFFSET UNITYSDK_OFFSET(0x1477FED0)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDOUBLE_OFFSET UNITYSDK_OFFSET(0x14780C40)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLGUID_OFFSET UNITYSDK_OFFSET(0x1477C230)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT16_OFFSET UNITYSDK_OFFSET(0x14781E10)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT32_OFFSET UNITYSDK_OFFSET(0x14777680)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT64_OFFSET UNITYSDK_OFFSET(0x1477B410)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLMONEY_OFFSET UNITYSDK_OFFSET(0x14782210)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLSINGLE_OFFSET UNITYSDK_OFFSET(0x1477C6B0)
#define SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLSTRING_OFFSET UNITYSDK_OFFSET(0x1477BD50)

namespace System::Data::Common
{
	inline static constexpr unsigned int SqlConvert_TypeDefinitionIndex = 54046;

	class SqlConvert : public ::System::Object
	{
	public:
		static ::System::Data::SqlTypes::SqlInt64 ConvertToSqlInt64(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlInt64(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT64_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlString ConvertToSqlString(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlString(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLSTRING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlChars* ConvertToSqlChars(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlChars*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLCHARS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlBinary ConvertToSqlBinary(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlBinary(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBINARY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlInt32 ConvertToSqlInt32(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT32_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlGuid ConvertToSqlGuid(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlGuid(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLGUID_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlByte ConvertToSqlByte(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlByte(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBYTE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlSingle ConvertToSqlSingle(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLSINGLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::DateTimeOffset ConvertStringToDateTimeOffset(::System::String* E195662459BB85EA, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::DateTimeOffset(*)(::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTSTRINGTODATETIMEOFFSET_OFFSET))(E195662459BB85EA, B3F8F3EB8FDB9791);
		}

		static ::System::Object* ChangeType2(::System::Object* E195662459BB85EA, ::System::Data::Common::StorageType F2D7E9968D6CBD1F, ::System::Type* F001312809ED3B48, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Data::Common::StorageType, ::System::Type*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPE2_OFFSET))(E195662459BB85EA, F2D7E9968D6CBD1F, F001312809ED3B48, B3F8F3EB8FDB9791);
		}

		static ::System::Object* ChangeTypeForDefaultValue(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPEFORDEFAULTVALUE_OFFSET))(E195662459BB85EA, F001312809ED3B48, B3F8F3EB8FDB9791);
		}

		static ::System::Data::SqlTypes::SqlMoney ConvertToSqlMoney(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlMoney(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLMONEY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlInt16 ConvertToSqlInt16(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlInt16(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLINT16_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlBoolean ConvertToSqlBoolean(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBOOLEAN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlDecimal ConvertToSqlDecimal(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlDecimal(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDECIMAL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlDouble ConvertToSqlDouble(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDOUBLE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Object* ChangeTypeForXML(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CHANGETYPEFORXML_OFFSET))(E195662459BB85EA, F001312809ED3B48);
		}

		static ::System::Data::SqlTypes::SqlBytes* ConvertToSqlBytes(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlBytes*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLBYTES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Data::SqlTypes::SqlDateTime ConvertToSqlDateTime(::System::Object* E195662459BB85EA)
		{
			return ((::System::Data::SqlTypes::SqlDateTime(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLCONVERT_CONVERTTOSQLDATETIME_OFFSET))(E195662459BB85EA);
		}
	};
}
