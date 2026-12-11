#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/Group.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class GroupCollection; }
namespace System::Text::RegularExpressions { class Regex; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ADDMATCH_OFFSET UNITYSDK_OFFSET(0x14A565A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_BALANCEMATCH_OFFSET UNITYSDK_OFFSET(0x14A55EE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x14A56020)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x14A56BF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GROUPTOSTRINGIMPL_OFFSET UNITYSDK_OFFSET(0x14A56C30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ISMATCHED_OFFSET UNITYSDK_OFFSET(0x14A56B50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_LASTGROUPTOSTRINGIMPL_OFFSET UNITYSDK_OFFSET(0x14A56850)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHINDEX_OFFSET UNITYSDK_OFFSET(0x14A56D60)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHLENGTH_OFFSET UNITYSDK_OFFSET(0x14A56050)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_NEXTMATCH_OFFSET UNITYSDK_OFFSET(0x14A56560)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_REMOVEMATCH_OFFSET UNITYSDK_OFFSET(0x14A56370)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESET_OFFSET UNITYSDK_OFFSET(0x14A564F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESULT_OFFSET UNITYSDK_OFFSET(0x14A56890)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_TIDY_OFFSET UNITYSDK_OFFSET(0x14A56110)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A564A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A56B20)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A563B0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int Match_TypeDefinitionIndex = 50140;

	class Match : public ::System::Text::RegularExpressions::Group
	{
	public:
		static ::System::Text::RegularExpressions::Match** StaticGet__Empty_k__BackingField()
		{
			return (::System::Text::RegularExpressions::Match**)Il2CppClass::FromTypeDefinitionIndex(Match_TypeDefinitionIndex)->GetStaticField(0x27638, 2);
		}
		::Il2CppArray<::System::Int32>* _matchcount; // 0x40
		::System::Text::RegularExpressions::Regex* _regex; // 0x48
		::Il2CppArray<::Il2CppArray<::System::Int32>*>* _matches; // 0x50
		::System::Text::RegularExpressions::GroupCollection* _groupcoll; // 0x58
		::System::Boolean _balancing; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 _textend; // 0x64
		::System::Int32 _textstart; // 0x68
		::System::Int32 _textbeg; // 0x6C
		::System::Int32 _textpos; // 0x70

		::System::Void _ctor(::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::Int32 B5913E7BF5541318, ::System::String* A2844BA7B3ADC246, ::System::Int32 EDE2C1376683D517, ::System::Int32 E79DE4D13BA0C0E0, ::System::Int32 FB27704B591AA280)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CTOR_OFFSET))(this, FE004B4B922C7240, B5913E7BF5541318, A2844BA7B3ADC246, EDE2C1376683D517, E79DE4D13BA0C0E0, FB27704B591AA280);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH__CTOR_1_OFFSET))(this);
		}

		::System::Void BalanceMatch(::System::Int32 E27933D491AFD9B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_BALANCEMATCH_OFFSET))(this, E27933D491AFD9B1);
		}

		static ::System::Text::RegularExpressions::Match* get_Empty()
		{
			return ((::System::Text::RegularExpressions::Match*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_EMPTY_OFFSET))();
		}

		::System::Int32 MatchLength(::System::Int32 E27933D491AFD9B1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHLENGTH_OFFSET))(this, E27933D491AFD9B1);
		}

		::System::Void Tidy(::System::Int32 F999A59DE704E9B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_TIDY_OFFSET))(this, F999A59DE704E9B7);
		}

		::System::Void RemoveMatch(::System::Int32 E27933D491AFD9B1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_REMOVEMATCH_OFFSET))(this, E27933D491AFD9B1);
		}

		::System::Void Reset(::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::String* A2844BA7B3ADC246, ::System::Int32 A0B61B277B0FBCD2, ::System::Int32 F2EE64CF8A1F79AF, ::System::Int32 B70A7855D45A089D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESET_OFFSET))(this, FE004B4B922C7240, A2844BA7B3ADC246, A0B61B277B0FBCD2, F2EE64CF8A1F79AF, B70A7855D45A089D);
		}

		::System::Text::RegularExpressions::Match* NextMatch()
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_NEXTMATCH_OFFSET))(this);
		}

		::System::Void AddMatch(::System::Int32 E27933D491AFD9B1, ::System::Int32 BE821AEA28752116, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ADDMATCH_OFFSET))(this, E27933D491AFD9B1, BE821AEA28752116, E79DE4D13BA0C0E0);
		}

		::System::ReadOnlySpan_1<::System::Char> LastGroupToStringImpl()
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_LASTGROUPTOSTRINGIMPL_OFFSET))(this);
		}

		::System::String* Result(::System::String* F37B25B1873E10C0)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_RESULT_OFFSET))(this, F37B25B1873E10C0);
		}

		::System::Boolean IsMatched(::System::Int32 E27933D491AFD9B1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_ISMATCHED_OFFSET))(this, E27933D491AFD9B1);
		}

		::System::Text::RegularExpressions::GroupCollection* get_Groups()
		{
			return ((::System::Text::RegularExpressions::GroupCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GET_GROUPS_OFFSET))(this);
		}

		::System::ReadOnlySpan_1<::System::Char> GroupToStringImpl(::System::Int32 B0E1CF20A2FADCD9)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_GROUPTOSTRINGIMPL_OFFSET))(this, B0E1CF20A2FADCD9);
		}

		::System::Int32 MatchIndex(::System::Int32 E27933D491AFD9B1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCH_MATCHINDEX_OFFSET))(this, E27933D491AFD9B1);
		}
	};
}
