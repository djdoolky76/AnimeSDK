#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;

#define MOLEMOLE_UISOCIALCIRCLEINVITECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1663FFD0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleInviteContext_TypeDefinitionIndex = 58100;

	class UISocialCircleInviteContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::ANBNOOBJMOD* Info; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEINVITECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
