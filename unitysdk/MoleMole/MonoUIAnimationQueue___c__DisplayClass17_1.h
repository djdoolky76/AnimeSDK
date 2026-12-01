#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1347B210)
#define MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_1___PLAYINDEX_B__0_OFFSET UNITYSDK_OFFSET(0x1347B220)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIAnimationQueue___c__DisplayClass17_1_TypeDefinitionIndex = 51367;

	template <typename T>
	class MonoUIAnimationQueue___c__DisplayClass17_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Boolean completed; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_1__CTOR_OFFSET))(this);
		}

		::System::Void __PlayIndex_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_1___PLAYINDEX_B__0_OFFSET))(this);
		}
	};
}
