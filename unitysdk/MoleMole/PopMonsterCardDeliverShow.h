#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHMKJKPAPD.h"
#include "unitysdk/GCKKPEHFDNL.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

#define MOLEMOLE_POPMONSTERCARDDELIVERSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x14812300)
#define MOLEMOLE_POPMONSTERCARDDELIVERSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x14812350)
#define MOLEMOLE_POPMONSTERCARDDELIVERSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x14812310)

namespace MoleMole
{
	inline static constexpr unsigned int PopMonsterCardDeliverShow_TypeDefinitionIndex = 61843;

	class PopMonsterCardDeliverShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::AOHMKJKPAPD _showType; // 0x28

		::System::Void _ctor(::GCKKPEHFDNL showPage, ::AOHMKJKPAPD showType)
		{
			return ((::System::Void(*)(::PVOID, ::GCKKPEHFDNL, ::AOHMKJKPAPD))((::PBYTE)hIl2Cpp + MOLEMOLE_POPMONSTERCARDDELIVERSHOW__CTOR_OFFSET))(this, showPage, showType);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_POPMONSTERCARDDELIVERSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_POPMONSTERCARDDELIVERSHOW_ONPROCESS_OFFSET))(this);
		}
	};
}
