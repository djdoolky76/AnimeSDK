#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EOKMBNIIBAP;

#define MOLEMOLE_COINBRUSHINGWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1493C170)

namespace MoleMole
{
	inline static constexpr unsigned int CoinBrushingWidgetContext_TypeDefinitionIndex = 95913;

	class CoinBrushingWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EOKMBNIIBAP* EntryData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COINBRUSHINGWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
