#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class HKGNCHNAGOD;

#define MOLEMOLE_UIMAINCITYREVIVALCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19E9E390)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityRevivalContext_TypeDefinitionIndex = 74543;

	class UIMainCityRevivalContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::HKGNCHNAGOD* progress; // 0x28
		::System::Int32 landID; // 0x30

		::System::Void _ctor(::System::Int32 landID, ::HKGNCHNAGOD* progress)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::HKGNCHNAGOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYREVIVALCONTEXT__CTOR_OFFSET))(this, landID, progress);
		}
	};
}
