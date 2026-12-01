#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class KJIGHENKHIH;

#define MOLEMOLE_UIHOUSERHYTHMPREPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x185B7F60)

namespace MoleMole
{
	inline static constexpr unsigned int UIHouseRhythmPrepContext_TypeDefinitionIndex = 44272;

	class UIHouseRhythmPrepContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::KJIGHENKHIH* HouseRhythmData; // 0x28
		::System::Int32 showCharacterID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOUSERHYTHMPREPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
