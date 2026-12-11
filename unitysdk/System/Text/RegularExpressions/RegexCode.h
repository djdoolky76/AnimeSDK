#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexPrefix.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class RegexBoyerMoore; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_OPCODEBACKTRACKS_OFFSET UNITYSDK_OFFSET(0x145FAFC0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE__CTOR_OFFSET UNITYSDK_OFFSET(0x145FAFE0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexCode_TypeDefinitionIndex = 49564;

	class RegexCode : public ::System::Object
	{
	public:
		::System::Collections::Hashtable* Caps; // 0x10
		::Il2CppArray<::System::Int32>* Codes; // 0x18
		::System::Nullable_1<::System::Text::RegularExpressions::RegexPrefix> FCPrefix; // 0x20
		::System::Byte _padding0[0x10];
		::Il2CppArray<::System::String*>* Strings; // 0x38
		::System::Text::RegularExpressions::RegexBoyerMoore* BMPrefix; // 0x40
		::System::Int32 TrackCount; // 0x48
		::System::Int32 Anchors; // 0x4C
		::System::Int32 CapSize; // 0x50
		::System::Boolean RightToLeft; // 0x54

		::System::Void _ctor(::Il2CppArray<::System::Int32>* A69B6F32534C4146, ::System::Collections::Generic::List_1<::System::String*>* E0FDB8CEF98861DA, ::System::Int32 FD7A6F9DC3919BBB, ::System::Collections::Hashtable* F60177FE646BBA13, ::System::Int32 E7006B236C0673B7, ::System::Text::RegularExpressions::RegexBoyerMoore* AC2682A6F2C3EB95, ::System::Nullable_1<::System::Text::RegularExpressions::RegexPrefix> F93887C5489A8B19, ::System::Int32 F25BFB8622869FB5, ::System::Boolean A717C861E7B559FA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Collections::Hashtable*, ::System::Int32, ::System::Text::RegularExpressions::RegexBoyerMoore*, ::System::Nullable_1<::System::Text::RegularExpressions::RegexPrefix>, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE__CTOR_OFFSET))(this, A69B6F32534C4146, E0FDB8CEF98861DA, FD7A6F9DC3919BBB, F60177FE646BBA13, E7006B236C0673B7, AC2682A6F2C3EB95, F93887C5489A8B19, F25BFB8622869FB5, A717C861E7B559FA);
		}

		static ::System::Boolean OpcodeBacktracks(::System::Int32 F37C87221F61E28E)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXCODE_OPCODEBACKTRACKS_OFFSET))(F37C87221F61E28E);
		}
	};
}
