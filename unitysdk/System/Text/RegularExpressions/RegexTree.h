#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Text::RegularExpressions { class RegexNode; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5C050)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int RegexTree_TypeDefinitionIndex = 50157;

	class RegexTree : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* CapNumList; // 0x10
		::System::Collections::Hashtable* CapNames; // 0x18
		::System::Collections::Hashtable* Caps; // 0x20
		::Il2CppArray<::System::String*>* CapsList; // 0x28
		::System::Text::RegularExpressions::RegexNode* Root; // 0x30
		::System::Int32 CapTop; // 0x38
		::System::Text::RegularExpressions::RegexOptions Options; // 0x3C

		::System::Void _ctor(::System::Text::RegularExpressions::RegexNode* BC540AF61DCC47B7, ::System::Collections::Hashtable* F60177FE646BBA13, ::Il2CppArray<::System::Int32>* F0CC95E6D17FD14E, ::System::Int32 FBC333437CCFAFCA, ::System::Collections::Hashtable* EB56443E432BCBD8, ::Il2CppArray<::System::String*>* E4CBE297D5980C6A, ::System::Text::RegularExpressions::RegexOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::RegexNode*, ::System::Collections::Hashtable*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Collections::Hashtable*, ::Il2CppArray<::System::String*>*, ::System::Text::RegularExpressions::RegexOptions))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXTREE__CTOR_OFFSET))(this, BC540AF61DCC47B7, F60177FE646BBA13, F0CC95E6D17FD14E, FBC333437CCFAFCA, EB56443E432BCBD8, E4CBE297D5980C6A, ACC27FDF5E202582);
		}
	};
}
