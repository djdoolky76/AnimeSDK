#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/Text/RegularExpressions/Regex_CachedCodeEntryKey.h"

namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Text::RegularExpressions { class ExclusiveReference; }
namespace System::Text::RegularExpressions { class Match; }
namespace System::Text::RegularExpressions { class MatchCollection; }
namespace System::Text::RegularExpressions { class MatchEvaluator; }
namespace System::Text::RegularExpressions { class RegexCode; }
namespace System::Text::RegularExpressions { class RegexReplacement; }
namespace System::Text::RegularExpressions { class RegexRunnerFactory; }
namespace System::Text::RegularExpressions { class Regex_CachedCodeEntry; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ESCAPE_OFFSET UNITYSDK_OFFSET(0x1462B730)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_FILLCACHEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1462ADF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GETCACHEDCODEENTRYINTERNAL_OFFSET UNITYSDK_OFFSET(0x1462B140)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GETCACHEDCODE_OFFSET UNITYSDK_OFFSET(0x1462B0B0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x1462B650)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GET_RIGHTTOLEFT_OFFSET UNITYSDK_OFFSET(0x14629ED0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GROUPNAMEFROMNUMBER_OFFSET UNITYSDK_OFFSET(0x14629170)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GROUPNUMBERFROMNAME_OFFSET UNITYSDK_OFFSET(0x1462B660)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_INITDEFAULTMATCHTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1462A0A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_INITIALIZEREFERENCES_OFFSET UNITYSDK_OFFSET(0x1462AD60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_1_OFFSET UNITYSDK_OFFSET(0x1462ABF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_2_OFFSET UNITYSDK_OFFSET(0x1462AEC0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_3_OFFSET UNITYSDK_OFFSET(0x1462B810)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_4_OFFSET UNITYSDK_OFFSET(0x14628FD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_OFFSET UNITYSDK_OFFSET(0x14628F70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_LOOKUPCACHEDANDPROMOTE_OFFSET UNITYSDK_OFFSET(0x14629600)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_1_OFFSET UNITYSDK_OFFSET(0x1462AC60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_2_OFFSET UNITYSDK_OFFSET(0x14629FF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_3_OFFSET UNITYSDK_OFFSET(0x1462AC70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_OFFSET UNITYSDK_OFFSET(0x14629F40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_1_OFFSET UNITYSDK_OFFSET(0x14629E60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_2_OFFSET UNITYSDK_OFFSET(0x1462B0A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_3_OFFSET UNITYSDK_OFFSET(0x14628E10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_4_OFFSET UNITYSDK_OFFSET(0x1462BA40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_OFFSET UNITYSDK_OFFSET(0x14628A10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_10_OFFSET UNITYSDK_OFFSET(0x14629110)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_1_OFFSET UNITYSDK_OFFSET(0x14629950)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_2_OFFSET UNITYSDK_OFFSET(0x14629EE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_3_OFFSET UNITYSDK_OFFSET(0x1462ABD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_4_OFFSET UNITYSDK_OFFSET(0x1462AF40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_5_OFFSET UNITYSDK_OFFSET(0x1462B020)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_6_OFFSET UNITYSDK_OFFSET(0x1462B500)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_7_OFFSET UNITYSDK_OFFSET(0x1462B5E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_8_OFFSET UNITYSDK_OFFSET(0x1462B520)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_9_OFFSET UNITYSDK_OFFSET(0x1462B7F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_OFFSET UNITYSDK_OFFSET(0x14629050)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_RUN_OFFSET UNITYSDK_OFFSET(0x14629230)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_1_OFFSET UNITYSDK_OFFSET(0x14628F20)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_2_OFFSET UNITYSDK_OFFSET(0x1462A3E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_OFFSET UNITYSDK_OFFSET(0x14628EB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1462BA10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1462BA50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TRYGETCACHEVALUESMALL_OFFSET UNITYSDK_OFFSET(0x1462B870)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TRYGETCACHEVALUE_OFFSET UNITYSDK_OFFSET(0x1462BAF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_USEOPTIONINVARIANT_OFFSET UNITYSDK_OFFSET(0x146295F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_USEOPTIONR_OFFSET UNITYSDK_OFFSET(0x14628F10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_VALIDATEMATCHTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1462A380)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x1462BA60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14628AD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1462B080)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14628E90)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int Regex_TypeDefinitionIndex = 49663;

	class Regex : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>** StaticGet_s_cache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0x26DF8, 2);
		}
		static ::System::Text::RegularExpressions::Regex_CachedCodeEntry** StaticGet_s_cacheLast()
		{
			return (::System::Text::RegularExpressions::Regex_CachedCodeEntry**)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0x26E00, 2);
		}
		static ::System::Text::RegularExpressions::Regex_CachedCodeEntry** StaticGet_s_cacheFirst()
		{
			return (::System::Text::RegularExpressions::Regex_CachedCodeEntry**)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0x26E08, 2);
		}
		static ::System::TimeSpan* StaticGet_s_maximumMatchTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0xA6C8, 1);
		}
		static ::System::TimeSpan* StaticGet_InfiniteMatchTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0xA6D0, 1);
		}
		static ::System::Int32* StaticGet_s_cacheSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0xA6D8, 1);
		}
		static ::System::Int32* StaticGet_s_cacheCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0xA6DC, 1);
		}
		static ::System::TimeSpan* StaticGet_s_defaultMatchTimeout()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(Regex_TypeDefinitionIndex)->GetStaticField(0xA6E0, 1);
		}
		::System::String* pattern; // 0x10
		::System::Text::RegularExpressions::RegexRunnerFactory* factory; // 0x18
		::System::Text::RegularExpressions::ExclusiveReference* _runnerref; // 0x20
		::System::Collections::Hashtable* capnames; // 0x28
		::Il2CppArray<::System::String*>* capslist; // 0x30
		::System::Collections::Hashtable* caps; // 0x38
		::System::Text::RegularExpressions::RegexCode* _code; // 0x40
		::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>* _replref; // 0x48
		::System::Boolean _refsInitialized; // 0x50
		::System::Byte _padding0[0x7];
		::System::TimeSpan internalMatchTimeout; // 0x58
		::System::Int32 capsize; // 0x60
		::System::Text::RegularExpressions::RegexOptions roptions; // 0x64

		::System::Void _ctor(::System::String* F6142D0129E5F19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Void _ctor_1(::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509, ::System::Boolean B322B9C8D34C172B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_1_OFFSET))(this, F6142D0129E5F19C, ACC27FDF5E202582, AA1C5AFB0CAB1509, B322B9C8D34C172B);
		}

		::System::Void _ctor_2(::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CTOR_2_OFFSET))(this, F6142D0129E5F19C, ACC27FDF5E202582);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX__CCTOR_OFFSET))();
		}

		static ::System::Text::RegularExpressions::Match* Match(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, ACC27FDF5E202582, AA1C5AFB0CAB1509);
		}

		::Il2CppArray<::System::String*>* Split(::System::String* ED98CF975E7FF3B0)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Boolean IsMatch(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, ACC27FDF5E202582, AA1C5AFB0CAB1509);
		}

		static ::System::String* Replace(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::String* F37B25B1873E10C0, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, F37B25B1873E10C0, ACC27FDF5E202582, AA1C5AFB0CAB1509);
		}

		::System::String* GroupNameFromNumber(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GROUPNAMEFROMNUMBER_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Text::RegularExpressions::Match* Run(::System::Boolean AFAE0179249CF161, ::System::Int32 F97FA15A8EB63E54, ::System::String* ED98CF975E7FF3B0, ::System::Int32 E426A5D3E99CB31D, ::System::Int32 A766843D968F3F74, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_RUN_OFFSET))(this, AFAE0179249CF161, F97FA15A8EB63E54, ED98CF975E7FF3B0, E426A5D3E99CB31D, A766843D968F3F74, A57B4FB753C955D2);
		}

		static ::System::Text::RegularExpressions::Regex_CachedCodeEntry* LookupCachedAndPromote(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84)
		{
			return ((::System::Text::RegularExpressions::Regex_CachedCodeEntry*(*)(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_LOOKUPCACHEDANDPROMOTE_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::String* Replace_1(::System::Text::RegularExpressions::MatchEvaluator* E16B9FEFBF9D6E5A, ::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::String* ED98CF975E7FF3B0, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::String*(*)(::System::Text::RegularExpressions::MatchEvaluator*, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_1_OFFSET))(E16B9FEFBF9D6E5A, FE004B4B922C7240, ED98CF975E7FF3B0, A8641AFB2F850245, A57B4FB753C955D2);
		}

		::System::Text::RegularExpressions::Match* Match_1(::System::String* ED98CF975E7FF3B0, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_1_OFFSET))(this, ED98CF975E7FF3B0, A57B4FB753C955D2);
		}

		::System::String* Replace_2(::System::String* ED98CF975E7FF3B0, ::System::Text::RegularExpressions::MatchEvaluator* E16B9FEFBF9D6E5A, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Text::RegularExpressions::MatchEvaluator*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_2_OFFSET))(this, ED98CF975E7FF3B0, E16B9FEFBF9D6E5A, A8641AFB2F850245, A57B4FB753C955D2);
		}

		::System::Boolean get_RightToLeft()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GET_RIGHTTOLEFT_OFFSET))(this);
		}

		::System::Text::RegularExpressions::MatchCollection* Matches(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Text::RegularExpressions::MatchCollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::TimeSpan InitDefaultMatchTimeout()
		{
			return ((::System::TimeSpan(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_INITDEFAULTMATCHTIMEOUT_OFFSET))();
		}

		::Il2CppArray<::System::String*>* Split_1(::System::String* ED98CF975E7FF3B0, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_1_OFFSET))(this, ED98CF975E7FF3B0, A8641AFB2F850245, A57B4FB753C955D2);
		}

		static ::System::String* Replace_3(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::String* F37B25B1873E10C0)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_3_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, F37B25B1873E10C0);
		}

		static ::System::Boolean IsMatch_1(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_1_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, ACC27FDF5E202582);
		}

		::System::Boolean UseOptionR()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_USEOPTIONR_OFFSET))(this);
		}

		static ::System::Text::RegularExpressions::MatchCollection* Matches_1(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C)
		{
			return ((::System::Text::RegularExpressions::MatchCollection*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_1_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C);
		}

		::System::Void InitializeReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_INITIALIZEREFERENCES_OFFSET))(this);
		}

		::System::Void FillCacheDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_FILLCACHEDICTIONARY_OFFSET))(this);
		}

		::System::Boolean IsMatch_2(::System::String* ED98CF975E7FF3B0, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_2_OFFSET))(this, ED98CF975E7FF3B0, A57B4FB753C955D2);
		}

		::System::String* Replace_4(::System::String* ED98CF975E7FF3B0, ::System::String* F37B25B1873E10C0, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_4_OFFSET))(this, ED98CF975E7FF3B0, F37B25B1873E10C0, A8641AFB2F850245, A57B4FB753C955D2);
		}

		::System::String* Replace_5(::System::String* ED98CF975E7FF3B0, ::System::String* F37B25B1873E10C0, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_5_OFFSET))(this, ED98CF975E7FF3B0, F37B25B1873E10C0, A8641AFB2F850245);
		}

		static ::System::Text::RegularExpressions::Match* Match_2(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_2_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C);
		}

		::System::Boolean UseOptionInvariant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_USEOPTIONINVARIANT_OFFSET))(this);
		}

		::System::Text::RegularExpressions::Regex_CachedCodeEntry* GetCachedCode(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84, ::System::Boolean BC6EFB6481F8F5EE)
		{
			return ((::System::Text::RegularExpressions::Regex_CachedCodeEntry*(*)(::PVOID, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GETCACHEDCODE_OFFSET))(this, A4976DFCF4542F84, BC6EFB6481F8F5EE);
		}

		static ::System::String* Replace_6(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::MatchEvaluator* E16B9FEFBF9D6E5A)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::MatchEvaluator*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_6_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, E16B9FEFBF9D6E5A);
		}

		static ::Il2CppArray<::System::String*>* Split_2(::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::String* ED98CF975E7FF3B0, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SPLIT_2_OFFSET))(FE004B4B922C7240, ED98CF975E7FF3B0, A8641AFB2F850245, A57B4FB753C955D2);
		}

		::System::String* Replace_7(::System::String* ED98CF975E7FF3B0, ::System::Text::RegularExpressions::MatchEvaluator* E16B9FEFBF9D6E5A)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Text::RegularExpressions::MatchEvaluator*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_7_OFFSET))(this, ED98CF975E7FF3B0, E16B9FEFBF9D6E5A);
		}

		::System::Text::RegularExpressions::RegexOptions get_Options()
		{
			return ((::System::Text::RegularExpressions::RegexOptions(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GET_OPTIONS_OFFSET))(this);
		}

		::System::Text::RegularExpressions::MatchCollection* Matches_2(::System::String* ED98CF975E7FF3B0, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::Text::RegularExpressions::MatchCollection*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_2_OFFSET))(this, ED98CF975E7FF3B0, A57B4FB753C955D2);
		}

		::System::Text::RegularExpressions::Match* Match_3(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_3_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void ValidateMatchTimeout(::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::Void(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_VALIDATEMATCHTIMEOUT_OFFSET))(AA1C5AFB0CAB1509);
		}

		static ::System::String* Replace_8(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::MatchEvaluator* E16B9FEFBF9D6E5A, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::MatchEvaluator*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_8_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, E16B9FEFBF9D6E5A, ACC27FDF5E202582, AA1C5AFB0CAB1509);
		}

		::System::Int32 GroupNumberFromName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GROUPNUMBERFROMNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::String* Escape(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ESCAPE_OFFSET))(B672955B96487E21);
		}

		::System::Text::RegularExpressions::Regex_CachedCodeEntry* GetCachedCodeEntryInternal(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84, ::System::Boolean BC6EFB6481F8F5EE)
		{
			return ((::System::Text::RegularExpressions::Regex_CachedCodeEntry*(*)(::PVOID, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_GETCACHEDCODEENTRYINTERNAL_OFFSET))(this, A4976DFCF4542F84, BC6EFB6481F8F5EE);
		}

		static ::System::Text::RegularExpressions::MatchCollection* Matches_3(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582, ::System::TimeSpan AA1C5AFB0CAB1509)
		{
			return ((::System::Text::RegularExpressions::MatchCollection*(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCHES_3_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, ACC27FDF5E202582, AA1C5AFB0CAB1509);
		}

		static ::System::String* Replace_9(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::String* F37B25B1873E10C0, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_9_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, F37B25B1873E10C0, ACC27FDF5E202582);
		}

		::System::String* Replace_10(::System::String* ED98CF975E7FF3B0, ::System::String* F37B25B1873E10C0)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_REPLACE_10_OFFSET))(this, ED98CF975E7FF3B0, F37B25B1873E10C0);
		}

		static ::System::Boolean IsMatch_3(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_3_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C);
		}

		static ::System::Boolean TryGetCacheValueSmall(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84, ::System::Text::RegularExpressions::Regex_CachedCodeEntry*& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Text::RegularExpressions::Regex_CachedCodeEntry*&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TRYGETCACHEVALUESMALL_OFFSET))(A4976DFCF4542F84, A01AB0D7C9C0C53B);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* E972E5769EEE98B1, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, E972E5769EEE98B1, EFF8DE3240CAF48C);
		}

		static ::System::Text::RegularExpressions::Match* Match_4(::System::String* ED98CF975E7FF3B0, ::System::String* F6142D0129E5F19C, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582)
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::System::String*, ::System::String*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_MATCH_4_OFFSET))(ED98CF975E7FF3B0, F6142D0129E5F19C, ACC27FDF5E202582);
		}

		::System::Boolean IsMatch_4(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_ISMATCH_4_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean TryGetCacheValue(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84, ::System::Text::RegularExpressions::Regex_CachedCodeEntry*& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Text::RegularExpressions::Regex_CachedCodeEntry*&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_TRYGETCACHEVALUE_OFFSET))(A4976DFCF4542F84, A01AB0D7C9C0C53B);
		}
	};
}
