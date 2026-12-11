#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text::RegularExpressions { class Capture; }
namespace System::Text::RegularExpressions { class CaptureCollection; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A7F070)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A7F040)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14A7F0D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14A7F0E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A7F0F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7E850)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int CaptureCollection_Enumerator_TypeDefinitionIndex = 50250;

	class CaptureCollection_Enumerator : public ::System::Object
	{
	public:
		::System::Text::RegularExpressions::CaptureCollection* _collection; // 0x10
		::System::Int32 _index; // 0x18

		::System::Void _ctor(::System::Text::RegularExpressions::CaptureCollection* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::RegularExpressions::CaptureCollection*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR__CTOR_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Text::RegularExpressions::Capture* get_Current()
		{
			return ((::System::Text::RegularExpressions::Capture*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_CAPTURECOLLECTION_ENUMERATOR_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}
	};
}
