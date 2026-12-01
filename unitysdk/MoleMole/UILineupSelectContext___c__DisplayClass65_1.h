#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;

#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS65_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2FDA20)
#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS65_1__SETHOLLOWQUESTCONTEXT_B__3_OFFSET UNITYSDK_OFFSET(0x1A2FDC00)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectContext___c__DisplayClass65_1_TypeDefinitionIndex = 84765;

	template <typename T>
	class UILineupSelectContext___c__DisplayClass65_1 : public ::System::Object
	{
	public:
		::CHGCELJKKPK* data; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS65_1__CTOR_OFFSET))(this);
		}

		::System::Void _SetHollowQuestContext_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS65_1__SETHOLLOWQUESTCONTEXT_B__3_OFFSET))(this);
		}
	};
}
