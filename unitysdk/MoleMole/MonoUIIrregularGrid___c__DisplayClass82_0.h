#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoUIIrregularGrid; }
namespace MoleMole { class UIControlReference; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS82_0__CREATEITEM_B__0_OFFSET UNITYSDK_OFFSET(0x1AD5C9D0)
#define MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS82_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD5C9C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid___c__DisplayClass82_0_TypeDefinitionIndex = 56614;

	class MonoUIIrregularGrid___c__DisplayClass82_0 : public ::System::Object
	{
	public:
		::MoleMole::UIControlReference* itemReference; // 0x10
		::UnityEngine::RectTransform* parent; // 0x18
		::MoleMole::MonoUIIrregularGrid* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS82_0__CTOR_OFFSET))(this);
		}

		::MoleMole::UIControlReference* _CreateItem_b__0()
		{
			return ((::MoleMole::UIControlReference*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS82_0__CREATEITEM_B__0_OFFSET))(this);
		}
	};
}
