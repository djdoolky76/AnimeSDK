#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Utilities/ConvertUtils_ConvertResult.h"
#include "unitysdk/Newtonsoft/Json/Utilities/ParseResult.h"
#include "unitysdk/Newtonsoft/Json/Utilities/PrimitiveTypeCode.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StructMultiKey_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Numerics/BigInteger.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/TimeSpan.h"

namespace Newtonsoft::Json::Utilities { class TypeInformation; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class IConvertible; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class Version; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Globalization { class CultureInfo; }

#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERTORCAST_OFFSET UNITYSDK_OFFSET(0x1440A7C0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERT_OFFSET UNITYSDK_OFFSET(0x14409E70)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CREATECASTCONVERTER_OFFSET UNITYSDK_OFFSET(0x1440BAB0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_DECIMALTRYPARSE_OFFSET UNITYSDK_OFFSET(0x143F9810)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ENSURETYPEASSIGNABLE_OFFSET UNITYSDK_OFFSET(0x1440A630)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_FROMBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x1440BED0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_1_OFFSET UNITYSDK_OFFSET(0x143EEA50)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x1440A240)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1440A560)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT32TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1440A090)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT64TRYPARSE_OFFSET UNITYSDK_OFFSET(0x1440BD40)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISCONVERTIBLE_OFFSET UNITYSDK_OFFSET(0x143DF020)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISINTEGER_OFFSET UNITYSDK_OFFSET(0x1440A020)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_PARSETIMESPAN_OFFSET UNITYSDK_OFFSET(0x14409E10)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x144099A0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTGUID_OFFSET UNITYSDK_OFFSET(0x143FD4A0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTINTERNAL_OFFSET UNITYSDK_OFFSET(0x144090C0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERT_OFFSET UNITYSDK_OFFSET(0x14408FE0)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYHEXTEXTTOINT_OFFSET UNITYSDK_OFFSET(0x14409D50)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_VERSIONTRYPARSE_OFFSET UNITYSDK_OFFSET(0x14409D00)
#define NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1440A8B0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ConvertUtils_TypeDefinitionIndex = 55404;

	class ConvertUtils : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*>, ::System::Func_2<::System::Object*, ::System::Object*>*>** StaticGet_CastConverters()
		{
			return (::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*>, ::System::Func_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConvertUtils_TypeDefinitionIndex)->GetStaticField(0x24CE0, 2);
		}
		static ::Il2CppArray<::Newtonsoft::Json::Utilities::TypeInformation*>** StaticGet_PrimitiveTypeCodes()
		{
			return (::Il2CppArray<::Newtonsoft::Json::Utilities::TypeInformation*>**)Il2CppClass::FromTypeDefinitionIndex(ConvertUtils_TypeDefinitionIndex)->GetStaticField(0x24CE8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode>** StaticGet_TypeCodeMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode>**)Il2CppClass::FromTypeDefinitionIndex(ConvertUtils_TypeDefinitionIndex)->GetStaticField(0x24CF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryConvert(::System::Object* EDA79D635B04685D, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Type* F1C05D11F916753E, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Globalization::CultureInfo*, ::System::Type*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERT_OFFSET))(EDA79D635B04685D, B098E1F4900EE37A, F1C05D11F916753E, E195662459BB85EA);
		}

		static ::System::Numerics::BigInteger ToBigInteger(::System::Object* E195662459BB85EA)
		{
			return ((::System::Numerics::BigInteger(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TOBIGINTEGER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean VersionTryParse(::System::String* ED98CF975E7FF3B0, ::System::Version*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Version*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_VERSIONTRYPARSE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryHexTextToInt(::Il2CppArray<::System::Char>* A2844BA7B3ADC246, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYHEXTEXTTOINT_OFFSET))(A2844BA7B3ADC246, BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertGuid(::System::String* F26414C46C419C55, ::System::Guid& EFF8E71D90A1BC5E)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Guid&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTGUID_OFFSET))(F26414C46C419C55, EFF8E71D90A1BC5E);
		}

		static ::System::TimeSpan ParseTimeSpan(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::TimeSpan(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_PARSETIMESPAN_OFFSET))(ED98CF975E7FF3B0);
		}

		static ::System::Object* Convert(::System::Object* EDA79D635B04685D, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Type* F1C05D11F916753E)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Globalization::CultureInfo*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERT_OFFSET))(EDA79D635B04685D, B098E1F4900EE37A, F1C05D11F916753E);
		}

		static ::System::Boolean IsConvertible(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISCONVERTIBLE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsInteger(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ISINTEGER_OFFSET))(E195662459BB85EA);
		}

		static ::Newtonsoft::Json::Utilities::ParseResult Int32TryParse(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Int32& E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Utilities::ParseResult(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT32TRYPARSE_OFFSET))(E301D22FEF806267, BE821AEA28752116, A766843D968F3F74, E195662459BB85EA);
		}

		static ::Newtonsoft::Json::Utilities::PrimitiveTypeCode GetTypeCode(::System::Type* E3528DD04464D710, ::System::Boolean& EED6ED79AE471D29)
		{
			return ((::Newtonsoft::Json::Utilities::PrimitiveTypeCode(*)(::System::Type*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_OFFSET))(E3528DD04464D710, EED6ED79AE471D29);
		}

		static ::Newtonsoft::Json::Utilities::TypeInformation* GetTypeInformation(::System::IConvertible* EF33D2ED29BF4CBC)
		{
			return ((::Newtonsoft::Json::Utilities::TypeInformation*(*)(::System::IConvertible*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPEINFORMATION_OFFSET))(EF33D2ED29BF4CBC);
		}

		static ::System::Object* EnsureTypeAssignable(::System::Object* E195662459BB85EA, ::System::Type* B54527B80B5AE0D6, ::System::Type* F1C05D11F916753E)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_ENSURETYPEASSIGNABLE_OFFSET))(E195662459BB85EA, B54527B80B5AE0D6, F1C05D11F916753E);
		}

		static ::System::Object* ConvertOrCast(::System::Object* EDA79D635B04685D, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Type* F1C05D11F916753E)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Globalization::CultureInfo*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CONVERTORCAST_OFFSET))(EDA79D635B04685D, B098E1F4900EE37A, F1C05D11F916753E);
		}

		static ::Newtonsoft::Json::Utilities::PrimitiveTypeCode GetTypeCode_1(::System::Type* E3528DD04464D710)
		{
			return ((::Newtonsoft::Json::Utilities::PrimitiveTypeCode(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_GETTYPECODE_1_OFFSET))(E3528DD04464D710);
		}

		static ::Newtonsoft::Json::Utilities::ParseResult DecimalTryParse(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Decimal& E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Utilities::ParseResult(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Decimal&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_DECIMALTRYPARSE_OFFSET))(E301D22FEF806267, BE821AEA28752116, A766843D968F3F74, E195662459BB85EA);
		}

		static ::System::Func_2<::System::Object*, ::System::Object*>* CreateCastConverter(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*> E3528DD04464D710)
		{
			return ((::System::Func_2<::System::Object*, ::System::Object*>*(*)(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::System::Type*>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_CREATECASTCONVERTER_OFFSET))(E3528DD04464D710);
		}

		static ::Newtonsoft::Json::Utilities::ParseResult Int64TryParse(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Int64& E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Utilities::ParseResult(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int64&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_INT64TRYPARSE_OFFSET))(E301D22FEF806267, BE821AEA28752116, A766843D968F3F74, E195662459BB85EA);
		}

		static ::Newtonsoft::Json::Utilities::ConvertUtils_ConvertResult TryConvertInternal(::System::Object* EDA79D635B04685D, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Type* F1C05D11F916753E, ::System::Object*& E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Utilities::ConvertUtils_ConvertResult(*)(::System::Object*, ::System::Globalization::CultureInfo*, ::System::Type*, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_TRYCONVERTINTERNAL_OFFSET))(EDA79D635B04685D, B098E1F4900EE37A, F1C05D11F916753E, E195662459BB85EA);
		}

		static ::System::Object* FromBigInteger(::System::Numerics::BigInteger A9C7618D29BF4DC0, ::System::Type* F1C05D11F916753E)
		{
			return ((::System::Object*(*)(::System::Numerics::BigInteger, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_CONVERTUTILS_FROMBIGINTEGER_OFFSET))(A9C7618D29BF4DC0, F1C05D11F916753E);
		}
	};
}
