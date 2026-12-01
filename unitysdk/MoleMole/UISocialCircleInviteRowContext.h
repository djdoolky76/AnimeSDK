#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class MAKPIILJADI;

#define MOLEMOLE_UISOCIALCIRCLEINVITEROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18B0B3C0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleInviteRowContext_TypeDefinitionIndex = 62459;

	class UISocialCircleInviteRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MAKPIILJADI* CircleData; // 0x28
		::ANBNOOBJMOD* Info; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEINVITEROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
