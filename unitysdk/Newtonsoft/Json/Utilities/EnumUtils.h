#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StructMultiKey_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/StringComparison.h"
#include "unitysdk/System/Nullable_1.h"

namespace Newtonsoft::Json::Serialization { class CamelCaseNamingStrategy; }
namespace Newtonsoft::Json::Serialization { class NamingStrategy; }
namespace Newtonsoft::Json::Utilities { class EnumInfo; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class String; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_FINDINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x1440F0B0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_GETENUMVALUESANDNAMES_OFFSET UNITYSDK_OFFSET(0x1440DFB0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INITIALIZEVALUESANDNAMES_OFFSET UNITYSDK_OFFSET(0x1440E010)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INTERNALFLAGSFORMAT_OFFSET UNITYSDK_OFFSET(0x1440F720)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_MATCHNAME_OFFSET UNITYSDK_OFFSET(0x1440F540)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_PARSEENUM_OFFSET UNITYSDK_OFFSET(0x1440E9E0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TOUINT64_OFFSET UNITYSDK_OFFSET(0x1440E420)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TRYTOSTRING_OFFSET UNITYSDK_OFFSET(0x1440F5D0)
#define NEWTONSOFT_JSON_UTILITIES_ENUMUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1440F910)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int EnumUtils_TypeDefinitionIndex = 55408;

	class EnumUtils : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::Serialization::CamelCaseNamingStrategy** StaticGet__camelCaseNamingStrategy()
		{
			return (::Newtonsoft::Json::Serialization::CamelCaseNamingStrategy**)Il2CppClass::FromTypeDefinitionIndex(EnumUtils_TypeDefinitionIndex)->GetStaticField(0x24D18, 2);
		}
		static ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::Newtonsoft::Json::Serialization::NamingStrategy*>, ::Newtonsoft::Json::Utilities::EnumInfo*>** StaticGet_ValuesAndNamesPerEnum()
		{
			return (::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::Newtonsoft::Json::Serialization::NamingStrategy*>, ::Newtonsoft::Json::Utilities::EnumInfo*>**)Il2CppClass::FromTypeDefinitionIndex(EnumUtils_TypeDefinitionIndex)->GetStaticField(0x24D20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS__CCTOR_OFFSET))();
		}

		static ::Newtonsoft::Json::Utilities::EnumInfo* GetEnumValuesAndNames(::System::Type* EE10EA112ED07760)
		{
			return ((::Newtonsoft::Json::Utilities::EnumInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_GETENUMVALUESANDNAMES_OFFSET))(EE10EA112ED07760);
		}

		static ::Newtonsoft::Json::Utilities::EnumInfo* InitializeValuesAndNames(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::Newtonsoft::Json::Serialization::NamingStrategy*> A4976DFCF4542F84)
		{
			return ((::Newtonsoft::Json::Utilities::EnumInfo*(*)(::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::Type*, ::Newtonsoft::Json::Serialization::NamingStrategy*>))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INITIALIZEVALUESANDNAMES_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::UInt64 ToUInt64(::System::Object* E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TOUINT64_OFFSET))(E195662459BB85EA);
		}

		static ::System::Object* ParseEnum(::System::Type* EE10EA112ED07760, ::Newtonsoft::Json::Serialization::NamingStrategy* A7BE9F3EAA1220F8, ::System::String* E195662459BB85EA, ::System::Boolean B8CE51E59B7A405E)
		{
			return ((::System::Object*(*)(::System::Type*, ::Newtonsoft::Json::Serialization::NamingStrategy*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_PARSEENUM_OFFSET))(EE10EA112ED07760, A7BE9F3EAA1220F8, E195662459BB85EA, B8CE51E59B7A405E);
		}

		static ::System::Nullable_1<::System::Int32> FindIndexByName(::Il2CppArray<::System::String*>* F355765C6A2F2B9C, ::System::String* E195662459BB85EA, ::System::Int32 AD8919650E16F5BB, ::System::Int32 E2DFB0C477C3B657, ::System::StringComparison A96D0A2CB69488F4)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::Il2CppArray<::System::String*>*, ::System::String*, ::System::Int32, ::System::Int32, ::System::StringComparison))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_FINDINDEXBYNAME_OFFSET))(F355765C6A2F2B9C, E195662459BB85EA, AD8919650E16F5BB, E2DFB0C477C3B657, A96D0A2CB69488F4);
		}

		static ::System::Nullable_1<::System::Int32> MatchName(::System::String* E195662459BB85EA, ::Il2CppArray<::System::String*>* F355765C6A2F2B9C, ::Il2CppArray<::System::String*>* EAEC77B4FE73238E, ::System::Int32 AD8919650E16F5BB, ::System::Int32 E2DFB0C477C3B657, ::System::StringComparison A96D0A2CB69488F4)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::System::StringComparison))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_MATCHNAME_OFFSET))(E195662459BB85EA, F355765C6A2F2B9C, EAEC77B4FE73238E, AD8919650E16F5BB, E2DFB0C477C3B657, A96D0A2CB69488F4);
		}

		static ::System::Boolean TryToString(::System::Type* EE10EA112ED07760, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::NamingStrategy* A7BE9F3EAA1220F8, ::System::String*& E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Object*, ::Newtonsoft::Json::Serialization::NamingStrategy*, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_TRYTOSTRING_OFFSET))(EE10EA112ED07760, E195662459BB85EA, A7BE9F3EAA1220F8, E72BDBB74FF9E4A2);
		}

		static ::System::String* InternalFlagsFormat(::Newtonsoft::Json::Utilities::EnumInfo* A01AB0D7C9C0C53B, ::System::UInt64 EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::Newtonsoft::Json::Utilities::EnumInfo*, ::System::UInt64))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_ENUMUTILS_INTERNALFLAGSFORMAT_OFFSET))(A01AB0D7C9C0C53B, EA4F97DD668BF1E6);
		}
	};
}
