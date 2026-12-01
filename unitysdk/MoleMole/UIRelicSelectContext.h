#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIEPAGMFFKK.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIRELICSELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18216AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRelicSelectContext_TypeDefinitionIndex = 78403;

	class UIRelicSelectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::GIEPAGMFFKK ShowType; // 0x28
		::System::UInt32 initialRelicUID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRELICSELECTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
