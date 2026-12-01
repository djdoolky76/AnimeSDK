#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIMJALHLEGP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_TITLENMEDALTABCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BD6A0)

namespace MoleMole
{
	inline static constexpr unsigned int TitleNMedalTabContext_TypeDefinitionIndex = 68202;

	class TitleNMedalTabContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FIMJALHLEGP tabType; // 0x28
		::System::Int32 OverrideMedalGroupID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TITLENMEDALTABCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
