#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EMJAMNEDNCG_NPFMIILMLCD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19A48F00)
#define EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19A48F80)
#define EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19A48FE0)
#define EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x19A48F90)
#define EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19A48EF0)
#define EMJAMNEDNCG_NPFMIILMLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A48A70)

inline static constexpr unsigned int EMJAMNEDNCG_NPFMIILMLCD_TypeDefinitionIndex = 58288;

class EMJAMNEDNCG_NPFMIILMLCD : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* CDAAIFNAIMO; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NPFMIILMLCD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
