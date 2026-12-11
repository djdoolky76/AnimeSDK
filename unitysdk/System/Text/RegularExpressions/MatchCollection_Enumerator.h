#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text::RegularExpressions { class Match; }
namespace System::Text::RegularExpressions { class MatchCollection; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A6DD90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A6DD40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A6DDF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14A6DE00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A6DE10)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6D670)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int MatchCollection_Enumerator_TypeDefinitionIndex = 50193;

	class MatchCollection_Enumerator : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::MatchCollection* _collection; // 0x10
		::System::Int32 _index; // 0x18

		::System::Void _ctor(::System::Text::RegularExpressions::MatchCollection* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::MatchCollection*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR__CTOR_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Text::RegularExpressions::Match* get_Current()
		{
			return ((::System::Text::RegularExpressions::Match*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_MATCHCOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}
	};
}
