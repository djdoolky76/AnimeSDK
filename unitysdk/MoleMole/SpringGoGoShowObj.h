#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_SPRINGGOGOSHOWOBJ_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x1C4DFBF0)
#define MOLEMOLE_SPRINGGOGOSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4DFBB0)

namespace MoleMole
{
	inline static constexpr unsigned int SpringGoGoShowObj_TypeDefinitionIndex = 81019;

	class SpringGoGoShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 _id; // 0x28

		::System::Void _ctor(::System::Int32 id, ::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_SPRINGGOGOSHOWOBJ__CTOR_OFFSET))(this, id, showPage);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SPRINGGOGOSHOWOBJ_ONPROCESS_OFFSET))(this);
		}
	};
}
