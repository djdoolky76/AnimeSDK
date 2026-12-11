#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/ValueListBuilder_1_4982DF53E84AB8F1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class RegexCode; }
namespace System::Text::RegularExpressions { class RegexNode; }
namespace System::Text::RegularExpressions { class RegexTree; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A687A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMITFRAGMENT_OFFSET UNITYSDK_OFFSET(0x14A66C80)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_1_OFFSET UNITYSDK_OFFSET(0x14A682D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_2_OFFSET UNITYSDK_OFFSET(0x14A66BD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET UNITYSDK_OFFSET(0x14A67C20)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAPCAPNUM_OFFSET UNITYSDK_OFFSET(0x14A681E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PATCHJUMP_OFFSET UNITYSDK_OFFSET(0x14A67BF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_REGEXCODEFROMREGEXTREE_OFFSET UNITYSDK_OFFSET(0x14A66740)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_STRINGCODE_OFFSET UNITYSDK_OFFSET(0x14A683C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x14A68610)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A68510)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexWriter_TypeDefinitionIndex = 50178;

	struct alignas(8) RegexWriter
	{
		::System::Collections::Generic::ValueListBuilder_1_4982DF53E84AB8F1<::System::Int32> _emitted; // 0x10
		::System::Byte _padding0[0x18];
		::System::Collections::Generic::ValueListBuilder_1_4982DF53E84AB8F1<::System::Int32> _intStack; // 0x30
		::System::Byte _padding1[0x18];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _stringHash; // 0x50
		::System::Collections::Generic::List_1<::System::String*>* _stringTable; // 0x58
		::System::Collections::Hashtable* _caps; // 0x60
		::System::Int32 _trackCount; // 0x68

		::System::Void _ctor(::System::Span_1<::System::Int32> A5D346AA88B4D204, ::System::Span_1<::System::Int32> E80D71AB8ACDF0A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Span_1<::System::Int32>, ::System::Span_1<::System::Int32>))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER__CTOR_OFFSET))(this, A5D346AA88B4D204, E80D71AB8ACDF0A6);
		}

		::System::Text::RegularExpressions::RegexCode* RegexCodeFromRegexTree(::System::Text::RegularExpressions::RegexTree* E2119D4F273CB54E)
		{
			return ((::System::Text::RegularExpressions::RegexCode*(*)(::PVOID, ::System::Text::RegularExpressions::RegexTree*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_REGEXCODEFROMREGEXTREE_OFFSET))(this, E2119D4F273CB54E);
		}

		::System::Void EmitFragment(::System::Int32 A18AB1E62559EDB2, ::System::Text::RegularExpressions::RegexNode* B689296A1EA608B3, ::System::Int32 AE4BC133BF718CB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Text::RegularExpressions::RegexNode*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMITFRAGMENT_OFFSET))(this, A18AB1E62559EDB2, B689296A1EA608B3, AE4BC133BF718CB6);
		}

		static ::System::Text::RegularExpressions::RegexCode* Write(::System::Text::RegularExpressions::RegexTree* E2119D4F273CB54E)
		{
			return ((::System::Text::RegularExpressions::RegexCode*(*)(::System::Text::RegularExpressions::RegexTree*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_WRITE_OFFSET))(E2119D4F273CB54E);
		}

		::System::Void Emit(::System::Int32 E6B49DF44A8CE329)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET))(this, E6B49DF44A8CE329);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_DISPOSE_OFFSET))(this);
		}

		::System::Int32 MapCapnum(::System::Int32 F584A706DC68F162)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAPCAPNUM_OFFSET))(this, F584A706DC68F162);
		}

		::System::Int32 StringCode(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_STRINGCODE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void Emit_1(::System::Int32 E6B49DF44A8CE329, ::System::Int32 BE6217A9D81EA026, ::System::Int32 F09421728796BC66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_1_OFFSET))(this, E6B49DF44A8CE329, BE6217A9D81EA026, F09421728796BC66);
		}

		::System::Void PatchJump(::System::Int32 A9B543FB0CE9D405, ::System::Int32 FF12E865F43F5DFA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PATCHJUMP_OFFSET))(this, A9B543FB0CE9D405, FF12E865F43F5DFA);
		}

		::System::Void Emit_2(::System::Int32 E6B49DF44A8CE329, ::System::Int32 BE6217A9D81EA026)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_2_OFFSET))(this, E6B49DF44A8CE329, BE6217A9D81EA026);
		}
	};
}
