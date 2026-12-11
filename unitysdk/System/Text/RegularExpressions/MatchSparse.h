#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/Match.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Text::RegularExpressions { class GroupCollection; }
namespace System::Text::RegularExpressions { class Regex; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x14658730)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE__CTOR_OFFSET UNITYSDK_OFFSET(0x146586A0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int MatchSparse_TypeDefinitionIndex = 49750;

	class MatchSparse : public ::System::Text::RegularExpressions::Match
	{
	public:
		::System::Collections::Hashtable* _caps; // 0x78

		::System::Void _ctor(::System::Text::RegularExpressions::Regex* FE004B4B922C7240, ::System::Collections::Hashtable* F60177FE646BBA13, ::System::Int32 B5913E7BF5541318, ::System::String* A2844BA7B3ADC246, ::System::Int32 EDE2C1376683D517, ::System::Int32 E79DE4D13BA0C0E0, ::System::Int32 FB27704B591AA280)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::Collections::Hashtable*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE__CTOR_OFFSET))(this, FE004B4B922C7240, F60177FE646BBA13, B5913E7BF5541318, A2844BA7B3ADC246, EDE2C1376683D517, E79DE4D13BA0C0E0, FB27704B591AA280);
		}

		::System::Text::RegularExpressions::GroupCollection* get_Groups()
		{
			return ((::System::Text::RegularExpressions::GroupCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHSPARSE_GET_GROUPS_OFFSET))(this);
		}
	};
}
