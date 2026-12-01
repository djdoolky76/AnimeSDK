#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MJMPDMKOAFA;

#define MOLEMOLE_UICINEMAPLAYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B35C090)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaPlayContext_TypeDefinitionIndex = 71335;

	class UICinemaPlayContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MJMPDMKOAFA* playController; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAPLAYCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
