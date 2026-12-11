#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace System::Text::RegularExpressions { class Match; }
namespace System::Text::RegularExpressions { class Regex; }
namespace System::Text::RegularExpressions { class RegexNode; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GETORCREATE_OFFSET UNITYSDK_OFFSET(0x14A56990)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GET_PATTERN_OFFSET UNITYSDK_OFFSET(0x14A5AE90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPLRTL_OFFSET UNITYSDK_OFFSET(0x14A5AEA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPL_OFFSET UNITYSDK_OFFSET(0x14A5AC00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENT_OFFSET UNITYSDK_OFFSET(0x14A56AE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET UNITYSDK_OFFSET(0x14A5B370)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5B820)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexReplacement_TypeDefinitionIndex = 50153;

	class RegexReplacement : public ::System::Object
	{
	public:
		::System::String* _Pattern_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* _rules; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* _strings; // 0x20

		::System::Void _ctor(::System::String* B0D399843201DC54, ::System::Text::RegularExpressions::RegexNode* FEA55CDCD4ED49DC, ::System::Collections::Hashtable* B424AC46BA1ABE06)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT__CTOR_OFFSET))(this, B0D399843201DC54, FEA55CDCD4ED49DC, B424AC46BA1ABE06);
		}

		::System::Void ReplacementImpl(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Text::RegularExpressions::Match* AA307A265394B8E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPL_OFFSET))(this, F6B9AE4BB8478CD7, AA307A265394B8E3);
		}

		::System::String* get_Pattern()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GET_PATTERN_OFFSET))(this);
		}

		::System::Void ReplacementImplRTL(::System::Collections::Generic::List_1<::System::String*>* E87A34E4CE65DD5A, ::System::Text::RegularExpressions::Match* AA307A265394B8E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENTIMPLRTL_OFFSET))(this, E87A34E4CE65DD5A, AA307A265394B8E3);
		}

		::System::String* Replacement(::System::Text::RegularExpressions::Match* AA307A265394B8E3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACEMENT_OFFSET))(this, AA307A265394B8E3);
		}

		::System::String* Replace(::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::String* ED98CF975E7FF3B0, ::System::Int32 A8641AFB2F850245, ::System::Int32 A57B4FB753C955D2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_REPLACE_OFFSET))(this, FE004B4B922C7240, ED98CF975E7FF3B0, A8641AFB2F850245, A57B4FB753C955D2);
		}

		static ::System::Text::RegularExpressions::RegexReplacement* GetOrCreate(::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>* E56DEA23EF65DB0B, ::System::String* F37B25B1873E10C0, ::System::Collections::Hashtable* F60177FE646BBA13, ::System::Int32 E7006B236C0673B7, ::System::Collections::Hashtable* ED419C98812D89B5, ::System::Text::RegularExpressions::RegexOptions B367C8E11641E0B8)
		{
			return ((::System::Text::RegularExpressions::RegexReplacement*(*)(::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>*, ::System::String*, ::System::Collections::Hashtable*, ::System::Int32, ::System::Collections::Hashtable*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXREPLACEMENT_GETORCREATE_OFFSET))(E56DEA23EF65DB0B, F37B25B1873E10C0, F60177FE646BBA13, E7006B236C0673B7, ED419C98812D89B5, B367C8E11641E0B8);
		}
	};
}
