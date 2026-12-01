#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/LogicMessageBase.h"

class FHFGGJJMDNE;

#define MOLEMOLE_SWITCHSECTIONSHOWOBJ_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1C4E4F60)
#define MOLEMOLE_SWITCHSECTIONSHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1C4E4F90)
#define MOLEMOLE_SWITCHSECTIONSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E4F70)

namespace MoleMole
{
	inline static constexpr unsigned int SwitchSectionShowObj_TypeDefinitionIndex = 92624;

	class SwitchSectionShowObj : public ::MoleMole::LogicMessageBase
	{
	public:
		::FHFGGJJMDNE* _ntf; // 0x20

		::System::Void _ctor(::FHFGGJJMDNE* ntf, ::GCKKPEHFDNL page)
		{
			return ((::System::Void(*)(::PVOID, ::FHFGGJJMDNE*, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHSECTIONSHOWOBJ__CTOR_OFFSET))(this, ntf, page);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHSECTIONSHOWOBJ_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SWITCHSECTIONSHOWOBJ_ONPROCESS_OFFSET))(this);
		}
	};
}
