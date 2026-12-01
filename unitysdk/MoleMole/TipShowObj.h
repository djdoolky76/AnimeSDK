#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_TIPSHOWOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD8BEA0)

namespace MoleMole
{
	inline static constexpr unsigned int TipShowObj_TypeDefinitionIndex = 43849;

	class TipShowObj : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Int32 Group; // 0x28

		::System::Void _ctor(::GCKKPEHFDNL showPage)
		{
			return ((::System::Void(*)(::PVOID, ::GCKKPEHFDNL))((::PBYTE)hIl2Cpp + MOLEMOLE_TIPSHOWOBJ__CTOR_OFFSET))(this, showPage);
		}
	};
}
