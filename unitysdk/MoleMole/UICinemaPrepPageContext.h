#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGLIBEDMPJJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UICINEMAPREPPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A81D2E0)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaPrepPageContext_TypeDefinitionIndex = 70111;

	class UICinemaPrepPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IGLIBEDMPJJ cinemaJumpState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAPREPPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
