#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TypeSpec_DisplayNameFormat.h"

namespace System { class ModifierSpec; }
namespace System { class String; }
namespace System { class Type; }
namespace System { class TypeIdentifier; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class AssemblyName; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_TYPESPEC_ADDMODIFIER_OFFSET UNITYSDK_OFFSET(0x1422CA30)
#define SYSTEM_TYPESPEC_ADDNAME_OFFSET UNITYSDK_OFFSET(0x1422D9C0)
#define SYSTEM_TYPESPEC_BOUNDCHECK_OFFSET UNITYSDK_OFFSET(0x1422DB90)
#define SYSTEM_TYPESPEC_GETDISPLAYFULLNAME_OFFSET UNITYSDK_OFFSET(0x1422C470)
#define SYSTEM_TYPESPEC_GETMODIFIERSTRING_OFFSET UNITYSDK_OFFSET(0x1422C250)
#define SYSTEM_TYPESPEC_GET_DISPLAYFULLNAME_OFFSET UNITYSDK_OFFSET(0x1422CA00)
#define SYSTEM_TYPESPEC_GET_HASMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1422DB80)
#define SYSTEM_TYPESPEC_PARSEDTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1422CB80)
#define SYSTEM_TYPESPEC_PARSE_1_OFFSET UNITYSDK_OFFSET(0x1422DC20)
#define SYSTEM_TYPESPEC_PARSE_OFFSET UNITYSDK_OFFSET(0x1422CBD0)
#define SYSTEM_TYPESPEC_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1422DCF0)
#define SYSTEM_TYPESPEC_SKIPSPACE_OFFSET UNITYSDK_OFFSET(0x1422D960)
#define SYSTEM_TYPESPEC_UNESCAPEINTERNALNAME_OFFSET UNITYSDK_OFFSET(0x1422C3B0)
#define SYSTEM_TYPESPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1422D950)

namespace System
{
	inline static constexpr unsigned int TypeSpec_TypeDefinitionIndex = 42350;

	class TypeSpec : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::TypeSpec*>* generic_params; // 0x10
		::System::String* display_fullname; // 0x18
		::System::TypeIdentifier* name; // 0x20
		::System::String* assembly_name; // 0x28
		::System::Collections::Generic::List_1<::System::TypeIdentifier*>* nested; // 0x30
		::System::Collections::Generic::List_1<::System::ModifierSpec*>* modifier_spec; // 0x38
		::System::Boolean is_byref; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC__CTOR_OFFSET))(this);
		}

		::System::Text::StringBuilder* GetModifierString(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_GETMODIFIERSTRING_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		static ::System::String* UnescapeInternalName(::System::String* AABB707A16112D7D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_UNESCAPEINTERNALNAME_OFFSET))(AABB707A16112D7D);
		}

		::System::String* GetDisplayFullName(::System::TypeSpec_DisplayNameFormat A7D557BFE69CBB13)
		{
			return ((::System::String*(*)(::PVOID, ::System::TypeSpec_DisplayNameFormat))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_GETDISPLAYFULLNAME_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Void AddModifier(::System::ModifierSpec* FB273505AB292AED)
		{
			return ((::System::Void(*)(::PVOID, ::System::ModifierSpec*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_ADDMODIFIER_OFFSET))(this, FB273505AB292AED);
		}

		static ::System::TypeIdentifier* ParsedTypeIdentifier(::System::String* AABB707A16112D7D)
		{
			return ((::System::TypeIdentifier*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_PARSEDTYPEIDENTIFIER_OFFSET))(AABB707A16112D7D);
		}

		static ::System::TypeSpec* Parse(::System::String* E72BDBB74FF9E4A2, ::System::Int32& A1602CC9D020D358, ::System::Boolean F0E75B29DF696E6D, ::System::Boolean F7244A05BB66DADA)
		{
			return ((::System::TypeSpec*(*)(::System::String*, ::System::Int32&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_PARSE_OFFSET))(E72BDBB74FF9E4A2, A1602CC9D020D358, F0E75B29DF696E6D, F7244A05BB66DADA);
		}

		static ::System::Void BoundCheck(::System::Int32 B3851F917B499A71, ::System::String* F26414C46C419C55)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_BOUNDCHECK_OFFSET))(B3851F917B499A71, F26414C46C419C55);
		}

		static ::System::Void SkipSpace(::System::String* E72BDBB74FF9E4A2, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_SKIPSPACE_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425);
		}

		static ::System::TypeSpec* Parse_1(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::TypeSpec*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_PARSE_1_OFFSET))(F4332CE61B24CE2F);
		}

		::System::Void AddName(::System::String* AB8C5F56F49FFEC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_ADDNAME_OFFSET))(this, AB8C5F56F49FFEC3);
		}

		::System::String* get_DisplayFullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_GET_DISPLAYFULLNAME_OFFSET))(this);
		}

		::System::Boolean get_HasModifiers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_GET_HASMODIFIERS_OFFSET))(this);
		}

		::System::Type* Resolve(::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* BEA5854D1AC71053, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* BEADDDB20A35A8FE, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063, ::System::Threading::StackCrawlMark& FC055F01E0B30C89)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark&))((::PBYTE)hIl2Cpp + SYSTEM_TYPESPEC_RESOLVE_OFFSET))(this, BEA5854D1AC71053, BEADDDB20A35A8FE, E04A1EE044B83CF7, AB4F8487C7E67063, FC055F01E0B30C89);
		}
	};
}
