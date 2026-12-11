#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text::RegularExpressions { class Group; }
namespace System::Text::RegularExpressions { class GroupCollection; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14AD9FD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14AD9F80)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14ADA050)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14ADA060)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ADA070)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD92F0)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int GroupCollection_Enumerator_TypeDefinitionIndex = 50512;

	class GroupCollection_Enumerator : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::GroupCollection* _collection; // 0x10
		::System::Int32 _index; // 0x18

		::System::Void _ctor(::System::Text::RegularExpressions::GroupCollection* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::GroupCollection*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR__CTOR_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Text::RegularExpressions::Group* get_Current()
		{
			return ((::System::Text::RegularExpressions::Group*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUPCOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}
	};
}
