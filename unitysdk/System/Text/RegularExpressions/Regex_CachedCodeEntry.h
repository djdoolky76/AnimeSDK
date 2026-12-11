#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/Regex_CachedCodeEntryKey.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Collections { class Hashtable; }
namespace System::Text::RegularExpressions { class ExclusiveReference; }
namespace System::Text::RegularExpressions { class RegexCode; }
namespace System::Text::RegularExpressions { class RegexReplacement; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1462B7A0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int Regex_CachedCodeEntry_TypeDefinitionIndex = 49662;

	class Regex_CachedCodeEntry : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::Regex_CachedCodeEntry* Next; // 0x10
		::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>* ReplRef; // 0x18
		::System::Text::RegularExpressions::RegexCode* Code; // 0x20
		::System::Collections::Hashtable* Capnames; // 0x28
		::System::Text::RegularExpressions::Regex_CachedCodeEntry* Previous; // 0x30
		::System::Text::RegularExpressions::Regex_CachedCodeEntryKey Key; // 0x38
		::System::Text::RegularExpressions::ExclusiveReference* Runnerref; // 0x50
		::Il2CppArray<::System::String*>* Capslist; // 0x58
		::System::Collections::Hashtable* Caps; // 0x60
		::System::Int32 Capsize; // 0x68

		::System::Void _ctor(::System::Text::RegularExpressions::Regex_CachedCodeEntryKey A4976DFCF4542F84, ::System::Collections::Hashtable* ED419C98812D89B5, ::Il2CppArray<::System::String*>* E5A7548E43B21150, ::System::Text::RegularExpressions::RegexCode* A315CCB7B9A70099, ::System::Collections::Hashtable* F60177FE646BBA13, ::System::Int32 E7006B236C0673B7, ::System::Text::RegularExpressions::ExclusiveReference* F957D1B059A3E30B, ::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>* A8D2E8731997B778)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::Regex_CachedCodeEntryKey, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexCode*, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::ExclusiveReference*, ::System::WeakReference_1<::System::Text::RegularExpressions::RegexReplacement*>*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEX_CACHEDCODEENTRY__CTOR_OFFSET))(this, A4976DFCF4542F84, ED419C98812D89B5, E5A7548E43B21150, A315CCB7B9A70099, F60177FE646BBA13, E7006B236C0673B7, F957D1B059A3E30B, A8D2E8731997B778);
		}
	};
}
